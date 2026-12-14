// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x461、0x4c0、0x45c，返回处理结果。
// 名称：FUN_0002fcfe
// 地址：0x2fcfe
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 * FUN_0002fcfe(int *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;

  if (6 < param_3) {
    if (*(char *)(param_1[2] + 0x461) == '\0') {
      if (*(int *)(param_1[2] + 0x5c) == 0) {
        return param_2;
      }
      *param_2 = 0xb;
      param_2[1] = 5;
      iVar2 = param_1[6];
      param_2[3] = (char)((uint)iVar2 >> 8);
      param_2[2] = (char)iVar2;
      uVar1 = *(undefined1 *)(*param_1 + 0x4c0);
      param_2[6] = 0;
      param_2[5] = 0;
      param_2[4] = uVar1;
    }
    else {
      *param_2 = 0xb;
      param_2[1] = 5;
      iVar2 = param_1[2];
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(iVar2 + 0x45c);
      param_2[6] = *(undefined1 *)(iVar2 + 0x460);
    }
    param_2 = param_2 + 7;
  }
  return param_2;
}
