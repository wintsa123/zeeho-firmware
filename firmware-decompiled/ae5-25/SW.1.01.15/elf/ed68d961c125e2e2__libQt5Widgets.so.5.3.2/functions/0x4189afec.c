// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_4189afec
// 地址：0x4189afec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189afec(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)*param_1;
  iVar2 = *(int *)*puVar3;
  __n = *(int *)(iVar2 + 4) * 2;
  memcpy((void *)*param_2,(void *)(*(int *)(iVar2 + 0xc) + iVar2),__n);
  uVar1 = puVar3[1];
  *param_2 = *param_2 + __n;
  FUN_4189af84(uVar1,param_2);
  FUN_4189af84(param_1[1],param_2);
  return;
}
