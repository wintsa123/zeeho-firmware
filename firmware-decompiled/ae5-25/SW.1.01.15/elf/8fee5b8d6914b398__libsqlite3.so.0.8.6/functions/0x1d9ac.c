// 功能：功能未能确认；可见对 SBORROW4 的调用。
// 名称：FUN_0001d9ac
// 地址：0x1d9ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2（旧版）

void FUN_0001d9ac(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)FUN_0001d978();
  if (puVar1 != (uint *)0x0) {
    puVar2 = *(uint **)(param_1 + 0xc);
    *puVar1 = param_3;
    puVar1[1] = param_4;
    puVar1[2] = 0;
    if (puVar2 == (uint *)0x0) {
      *(uint **)(param_1 + 8) = puVar1;
    }
    else {
      uVar3 = puVar2[1];
      if ((int)((uVar3 - param_4) - (uint)(*puVar2 < param_3)) < 0 ==
          (SBORROW4(uVar3,param_4) != SBORROW4(uVar3 - param_4,(uint)(*puVar2 < param_3)))) {
        *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) & 0xfffe;
      }
      puVar2[2] = (uint)puVar1;
    }
    *(uint **)(param_1 + 0xc) = puVar1;
  }
  return;
}
