// 功能：实现 getutid_r：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328、FUN_41d88d10，操作全局量 DAT_41e64768、LAB_41e2a944，根据条件分支处理，包含循环遍历。
// 名称：getutid_r
// 地址：0x41e2a918
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 getutid_r(short *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((ushort)(*param_1 - 1U) < 8) {
    do {
      ExclusiveAccess(0x41e64768);
      bVar3 = DAT_41e64768 == 0;
      if (!bVar3) goto LAB_41e2a944;
      bVar3 = (bool)hasExclusiveAccess(0x41e64768);
    } while (!bVar3);
    DAT_41e64768 = 1;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_41e2a944:
    if (!bVar3) {
      FUN_41dc3328();
    }
    uVar1 = (**(code **)(DAT_41e620c8 + 8))(param_1,param_2,param_3);
    iVar2 = DAT_41e64768;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e64768);
      bVar3 = (bool)hasExclusiveAccess(0x41e64768);
    } while (!bVar3);
    DAT_41e64768 = 0;
    if (1 < iVar2) {
      FUN_41d88d10(&DAT_41e64768,0x81,1);
    }
  }
  else {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar1 = 0xffffffff;
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    *param_3 = 0;
  }
  return uVar1;
}
