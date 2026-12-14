// 功能：实现 phydm_set_noise_data_sum：设置、写入或发送数据；调用 __aeabi_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_set_noise_data_sum
// 地址：0xd9b20
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_noise_data_sum(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar3;
  char *pcVar2;
  undefined4 *puVar4;

  if (param_2 == 0) {
    return;
  }
  pcVar3 = (char *)(param_1 + 0x1c);
  puVar4 = (undefined4 *)(param_1 + 8);
  do {
    pcVar2 = pcVar3 + 1;
    uVar1 = 0;
    if (*pcVar3 != '\0') {
      uVar1 = __aeabi_idiv(*puVar4);
    }
    *puVar4 = uVar1;
    pcVar3 = pcVar2;
    puVar4 = puVar4 + 1;
  } while (pcVar2 != (char *)(param_1 + 0x1d + (param_2 - 1U & 0xff)));
  return;
}
