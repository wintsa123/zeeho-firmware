// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41d88d10、coprocessor_movefromRt、memmove、lseek64，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41de1908
// 地址：0x41de1908
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined8 FUN_41de1908(int param_1,undefined4 *param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar11;
  __off64_t _Var12;
  int local_160;
  int iStack_15c;
  undefined4 auStack_13c [70];

  if (param_3 < 0x10d) {
    puVar9 = auStack_13c;
  }
  else {
    puVar9 = param_2;
  }
  uVar11 = FUN_41d88d10(param_1,puVar9);
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  uVar4 = (uint)uVar11;
  if (0xfffff000 < uVar4) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(uint *)((undefined *)0x8 + iVar2) = -uVar4;
    return CONCAT44(iVar2,0xffffffff);
  }
  puVar10 = (undefined4 *)((int)puVar9 + uVar4);
  puVar8 = param_2;
  if (puVar9 < puVar10) {
    local_160 = -1;
    iStack_15c = -1;
    do {
      uVar5 = *puVar9;
      iVar6 = puVar9[1];
      uVar7 = (uint)*(ushort *)(puVar9 + 4);
      iVar2 = puVar9[2];
      iVar3 = puVar9[3];
      uVar4 = uVar7 - 5 & 0xfffffffc;
      uVar1 = *(undefined1 *)((int)puVar9 + 0x12);
      memmove((void *)((int)puVar8 + 0xb),(void *)((int)puVar9 + 0x13),uVar7 - 0x13);
      puVar9 = (undefined4 *)((int)puVar9 + uVar7);
      *puVar8 = uVar5;
      puVar8[1] = iVar2;
      if ((iVar6 != 0) || (iVar2 >> 0x1f != iVar3)) {
        if (iStack_15c == -1 && local_160 == -1) {
          iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          uVar5 = 0x4b;
          iVar2 = -1;
          *(undefined4 *)((undefined *)0x8 + iVar3) = 0x4b;
        }
        else {
          _Var12 = lseek64(param_1,CONCAT44(iStack_15c,local_160),0);
          uVar5 = (undefined4)((ulonglong)_Var12 >> 0x20);
          iVar2 = (int)puVar8 - (int)param_2;
        }
        return CONCAT44(uVar5,iVar2);
      }
      *(short *)(puVar8 + 2) = (short)uVar4;
      *(undefined1 *)((int)puVar8 + 10) = uVar1;
      puVar8 = (undefined4 *)((int)puVar8 + uVar4);
      local_160 = iVar2;
      iStack_15c = iVar3;
    } while (puVar9 < puVar10);
  }
  return CONCAT44(iVar2,(int)puVar8 - (int)param_2);
}
