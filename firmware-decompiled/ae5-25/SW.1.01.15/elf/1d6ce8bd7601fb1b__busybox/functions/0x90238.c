// 功能：功能未能确认；函数体调用了 FUN_000976be、FUN_0009d99a。
// 名称：FUN_00090238
// 地址：0x90238
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_00090238(undefined4 param_1,code *param_2)

{
  int iVar1;
  uint *puVar2;
  uint local_30;
  undefined1 auStack_2c [28];

  local_30 = 0x1c;
  iVar1 = (*param_2)(param_1,auStack_2c,&local_30);
  if (iVar1 == 0) {
    puVar2 = (uint *)FUN_000976be(local_30 + 4);
    if (local_30 < 0x1d) {
      FUN_0009d99a(puVar2,&local_30,local_30 + 4);
    }
    else {
      *puVar2 = local_30;
      (*param_2)(param_1,puVar2 + 1,puVar2);
    }
  }
  else {
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}
