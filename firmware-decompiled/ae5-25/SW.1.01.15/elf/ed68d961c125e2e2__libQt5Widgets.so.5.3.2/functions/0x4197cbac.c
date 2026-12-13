// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_4197cbac
// 地址：0x4197cbac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4197cbac(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_2 < 1) {
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    iVar1 = FUN_4197cba0(param_2,0,param_3,&__DT_PLTGOT,param_4);
    iVar2 = *(int *)(iVar1 + 0xc);
    *param_1 = iVar1;
    *(int *)(iVar1 + 4) = param_2;
    for (puVar3 = (undefined4 *)(iVar1 + iVar2);
        puVar3 != (undefined4 *)(iVar2 + param_2 * 8 + iVar1); puVar3 = puVar3 + 2) {
      *puVar3 = 0;
      puVar3[1] = 0;
    }
  }
  return param_1;
}
