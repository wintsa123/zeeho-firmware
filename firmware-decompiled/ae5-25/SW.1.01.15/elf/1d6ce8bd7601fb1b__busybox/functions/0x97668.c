// 功能：功能未能确认；函数体调用了 FUN_0008b864、FUN_0008f5c0。
// 名称：FUN_00097668
// 地址：0x97668
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097668(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_80 [116];

  iVar1 = FUN_0008b864(param_1,0x3d);
  puVar3 = (undefined1 *)0x0;
  if (iVar1 != 0) {
    if ((uint)(iVar1 - (int)param_1) < 0x70) {
      puVar3 = (undefined1 *)0x0;
      puVar2 = (undefined1 *)FUN_0008f5c0(auStack_80,param_1);
      *puVar2 = 0;
      param_1 = auStack_80;
    }
    else {
      puVar3 = (undefined1 *)FUN_0009763a(param_1,iVar1 - (int)param_1);
      param_1 = puVar3;
    }
  }
  FUN_00084f14(param_1);
  FUN_0008603c(puVar3);
  return;
}
