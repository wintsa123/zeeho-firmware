// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_4194f7b8
// 地址：0x4194f7b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4194f7b8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__s;

  if (param_2 < 1) {
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_4194f766(param_2,0,param_3,&__DT_PLTGOT,param_4);
    *param_1 = iVar1;
    *(int *)(iVar1 + 4) = param_2;
    __s = (void *)(*(int *)(iVar1 + 0xc) + iVar1);
    iVar1 = FUN_4194c1d0();
    memset(__s,0,iVar1 - (int)__s);
  }
  return param_1;
}
