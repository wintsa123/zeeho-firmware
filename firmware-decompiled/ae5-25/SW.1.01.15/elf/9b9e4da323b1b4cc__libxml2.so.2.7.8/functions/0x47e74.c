// 功能：实现 __xmlLoaderErr：处理相关业务逻辑；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：__xmlLoaderErr
// 地址：0x47e74
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void __xmlLoaderErr(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_1 == (int *)0x0) {
    uVar5 = 2;
    uVar2 = 0;
    uVar3 = 0;
    iVar4 = 0;
  }
  else {
    if ((param_1[0x35] != 0) && (param_1[0x2b] == -1)) {
      return;
    }
    iVar4 = *param_1;
    if (iVar4 == 0) {
      uVar5 = 2;
      uVar2 = 0;
      uVar3 = 0;
      iVar4 = 0;
    }
    else {
      puVar1 = (undefined4 *)(iVar4 + 0x58);
      if (param_1[0x1a] == 0) {
        puVar1 = (undefined4 *)(iVar4 + 0x54);
      }
      uVar3 = *puVar1;
      if (param_1[0x1a] == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
      if (*(int *)(iVar4 + 0x6c) == -0x21124151) {
        uVar2 = *(undefined4 *)(iVar4 + 0x7c);
      }
      else {
        uVar2 = 0;
      }
      iVar4 = param_1[1];
    }
  }
  __xmlRaiseError(uVar2,uVar3,iVar4,param_1,0,8,0x60d,uVar5,0,0,param_3,0,0,0,0,param_2,param_3);
  return;
}
