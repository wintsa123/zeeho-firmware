// 功能：功能未能确认；函数体调用了 FUN_0009c2f6、FUN_0008b908。
// 名称：FUN_000240ac
// 地址：0x240ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000240ac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_178 [112];
  undefined1 auStack_108 [260];

  iVar1 = FUN_0009c2f6(param_1,local_178);
  if (iVar1 == 0) {
    FUN_0008b908(auStack_108,&DAT_000ad026);
    uVar2 = FUN_00090e88(local_178);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
