// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028190、FUN_0001cafc、FUN_0001caf0、FUN_0004afa8，操作全局量 LAB_0002838e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028364
// 地址：0x28364
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00028364(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1c [8];

  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x10c);
  if (param_2 == 0) {
    if (*(int *)(iVar3 + 8) == 0) {
      *(byte *)(iVar2 + 0x1b1) = *(byte *)(iVar2 + 0x1b1) | 0x20;
      goto LAB_0002838e;
    }
  }
  else {
    iVar1 = FUN_00028190(param_1,auStack_1c);
    if (iVar1 != 0) {
      FUN_0001cafc(param_1,1);
      FUN_0001caf0(param_1,iVar2,1);
      return iVar1;
    }
    if (*(int *)(iVar3 + 8) == 0) goto LAB_0002838e;
  }
  FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
LAB_0002838e:
  *(byte *)(iVar2 + 0x2e2) = *(byte *)(iVar2 + 0x2e2) | 4;
  return 0;
}
