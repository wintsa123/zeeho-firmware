// 功能：实现 collection_add：设置、写入或发送数据；调用 realloc、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：collection_add
// 地址：0x13940
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void collection_add(int *param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = (void *)*param_1;
  iVar2 = 0;
  while( true ) {
    if (param_1[1] <= iVar2) {
      pvVar1 = realloc(pvVar1,param_1[1] << 3);
      *param_1 = (int)pvVar1;
      memset((void *)((int)pvVar1 + param_1[1] * 4),0,param_1[1] << 2);
      iVar2 = param_1[1];
      *(undefined4 *)(*param_1 + iVar2 * 4) = param_2;
      param_1[1] = iVar2 << 1;
      return;
    }
    if (*(int *)((int)pvVar1 + iVar2 * 4) == 0) break;
    iVar2 = iVar2 + 1;
  }
  *(undefined4 *)((int)pvVar1 + iVar2 * 4) = param_2;
  return;
}
