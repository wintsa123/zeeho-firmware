// 功能：功能未能确认；函数体调用了 FUN_00481620、FUN_004fbab4。
// 名称：FUN_00485360
// 地址：0x485360
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00485360(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  *(int *)(*param_1 + 0x14) = param_1[1];
  uVar2 = FUN_00481620(*param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    iVar3 = FUN_004851d8(param_2,(char)param_1[2]);
    if (iVar3 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar3 = FUN_00484680(*param_1,(char)param_1[2],param_2,0,(char)param_1[2]);
      if (iVar3 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = FUN_00481620(*param_1);
        iVar3 = FUN_004fbab4(uVar2);
        if (iVar3 == 0) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0;
        }
        cVar1 = FUN_004fbab4(uVar2);
        if (cVar1 == '\x01') {
          uVar2 = 0;
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
