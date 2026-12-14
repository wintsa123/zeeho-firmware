// 功能：实现 __xmlLoaderErr：处理相关业务逻辑；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：__xmlLoaderErr
// 地址：0x510a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void __xmlLoaderErr(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == (int *)0x0) {
    uVar3 = 2;
    uVar1 = 0;
    uVar4 = 0;
    iVar2 = 0;
  }
  else {
    if ((param_1[0x35] != 0) && (param_1[0x2b] == -1)) {
      return;
    }
    iVar2 = *param_1;
    if (iVar2 == 0) {
      uVar3 = 2;
      uVar1 = 0;
      uVar4 = 0;
      iVar2 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + 0x54);
      if (param_1[0x1a] == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
        uVar4 = *(undefined4 *)(iVar2 + 0x58);
      }
      if (*(int *)(iVar2 + 0x6c) == -0x21124151) {
        uVar1 = *(undefined4 *)(iVar2 + 0x7c);
      }
      else {
        uVar1 = 0;
      }
      iVar2 = param_1[1];
    }
  }
  __xmlRaiseError(uVar1,uVar4,iVar2,param_1,0,8,0x60d,uVar3,0,0,param_3,0,0,0,0,param_2,param_3);
  return;
}
