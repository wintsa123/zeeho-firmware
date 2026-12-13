// 功能：功能未能确认；函数体调用了 FUN_00098a72、FUN_000974ac。
// 名称：FUN_0006d734
// 地址：0x6d734
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006d734(uint param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint local_18;
  uint uStack_14;
  uint local_10;
  uint uStack_c;

  local_18 = param_1;
  uStack_14 = param_2;
  local_10 = param_3;
  uStack_c = param_4;
  FUN_00098a72(7,&local_18);
  uStack_14 = uStack_14 + (0xffffffdf < local_18);
  bVar3 = uStack_14 <= uStack_c;
  if (uStack_c == uStack_14) {
    bVar3 = local_18 + 0x20 <= local_10;
  }
  uVar1 = local_18 + 0x20;
  if (!bVar3) {
    uStack_14 = uStack_c;
    uVar1 = local_10;
  }
  local_18 = uVar1 + 0x20;
  uStack_14 = uStack_14 + (0xffffffdf < uVar1);
  bVar3 = uStack_14 == 0;
  if (uStack_14 == 0) {
    bVar3 = local_18 < 0x401;
  }
  if (!bVar3) {
    local_18 = 0x400;
    uStack_14 = 0;
  }
  bVar3 = uStack_14 <= DAT_000d922c;
  if (DAT_000d922c == uStack_14) {
    bVar3 = local_18 <= DAT_000d9228;
  }
  if (bVar3) {
    FUN_000974ac("can\'t extend file limit, max = %d",local_18);
  }
  else {
    iVar2 = FUN_000867a8(7,&local_18);
    if (iVar2 < 0) {
      FUN_000977ac("setrlimit");
    }
    else {
      DAT_000d9228 = local_18;
      DAT_000d922c = uStack_14;
    }
  }
  return;
}
