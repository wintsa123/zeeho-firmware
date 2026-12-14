// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000208a8、FUN_000ab00c，使用字符串 "RSN: Cache PMK"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a8988
// 地址：0xa8988
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000a8988(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;

  if (((param_1 == (int *)0x0) || (param_1[0xa5] != 2)) || (*(int *)(*param_1 + 0x84) != 0)) {
    iVar1 = -1;
  }
  else {
    if ((param_1[0xa7] & 0x12a0000U) == 0) {
      if (0x1f < param_3) {
        param_3 = 0x20;
      }
    }
    else if (0x2f < param_3) {
      param_3 = 0x30;
    }
    FUN_000208a8(2,"RSN: Cache PMK",param_2,param_3);
    iVar1 = FUN_000ab00c(*(undefined4 *)(*param_1 + 0xf8),param_2,param_3,0,param_1 + 0x3d,
                         param_1[0x7d],*param_1 + 0xf0,param_1 + 2,param_4,param_5,param_1[0xa7]);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}
