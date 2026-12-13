// 功能：功能未能确认；函数体调用了 FUN_00481a14、FUN_004fbab4。
// 名称：FUN_0048548a
// 地址：0x48548a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0048548a(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_c;

  uVar2 = FUN_00481a14(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    local_c = 0;
    iVar3 = FUN_004fc820(*(undefined4 *)(*param_1 + 0x14),param_1[1],&local_c);
    if (iVar3 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar3 = FUN_004fc820(local_c,(char)param_1[2],&local_c);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = FUN_00485428(param_1,local_c);
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
