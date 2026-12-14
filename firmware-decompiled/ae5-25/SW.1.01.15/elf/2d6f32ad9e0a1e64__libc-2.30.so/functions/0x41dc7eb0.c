// 功能：实现 mallinfo：处理相关业务逻辑；调用 FUN_41dc4000、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e61758、DAT_41e61c34，根据条件分支处理，包含循环遍历。
// 名称：mallinfo
// 地址：0x41dc7eb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * mallinfo(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (DAT_41e61758 < 0) {
    FUN_41dc4000();
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar3 = &DAT_41e61c34;
  local_48 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_34 = uStack_44;
  uStack_2c = uStack_44;
  uStack_24 = uStack_44;
LAB_41dc7ee4:
  do {
    ExclusiveAccess(piVar3);
    bVar1 = false;
    if (*piVar3 == 0) {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      if (!bVar1) goto LAB_41dc7ee4;
      *piVar3 = 1;
      DataMemoryBarrier(0x1b);
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_41dc3328(piVar3);
    }
    FUN_41dc3b1c(piVar3,&local_48);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = 0;
    if (1 < iVar2) {
      FUN_41d88d10(piVar3,0x81,1,0);
    }
    piVar3 = (int *)piVar3[0x111];
    if (piVar3 == &DAT_41e61c34) {
      *param_1 = local_48;
      param_1[1] = uStack_44;
      param_1[2] = uStack_40;
      param_1[3] = uStack_3c;
      param_1[4] = local_38;
      param_1[5] = uStack_34;
      param_1[6] = local_30;
      param_1[7] = uStack_2c;
      param_1[8] = local_28;
      param_1[9] = uStack_24;
      return param_1;
    }
  } while( true );
}
