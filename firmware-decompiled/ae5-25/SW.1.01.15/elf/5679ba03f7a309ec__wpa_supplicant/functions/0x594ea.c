// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00059194、FUN_00059434、FUN_0001fe98，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000594ea
// 地址：0x594ea
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000594ea(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar2 = FUN_00059194(param_2,(int)&uStack_14 + 2,(int)&uStack_14 + 3,param_4,param_1);
  if (iVar2 < 0) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_00059434(*param_1 + 0xc,uStack_14._2_1_,uStack_14._3_1_);
    bVar1 = false;
    if (iVar2 != 0) {
      iVar2 = FUN_0001fe98(param_1 + 0x121,param_2);
      bVar1 = iVar2 == 0;
    }
  }
  return bVar1;
}
