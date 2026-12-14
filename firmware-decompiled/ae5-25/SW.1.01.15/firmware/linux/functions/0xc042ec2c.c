// 功能：设置字符串型模块参数：用 strlen 校验长度，必要时分配内核内存并复制用户字符串，超长时打印告警并返回 -ENOSPC。
// 名称：param_set_copystring
// 地址：0xc042ec2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 param_set_copystring(char *param_1,undefined4 *param_2)

{
  size_t sVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = (uint *)param_2[4];
  sVar1 = strlen(param_1);
  uVar2 = *puVar3;
  if (uVar2 < sVar1 + 1) {
    printk(&DAT_c074e270,*param_2,uVar2 - 1);
    return 0xffffffe4;
  }
  mmiocpy((void *)puVar3[1],param_1,sVar1 + 1);
  return 0;
}
