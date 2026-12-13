// 功能：功能未能确认；可见对 scnprintf 的调用。
// 名称：wq_pool_ids_show
// 地址：0xc042b6e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int wq_pool_ids_show(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = scnprintf(param_3,0x1000,&DAT_c074de54,&DAT_c07556d8,0,
                    *(undefined4 *)(**(int **)(*(int *)(param_1 + -8) + 0x88) + 8));
  iVar2 = scnprintf(param_3 + iVar1,0x1000 - iVar1,"\n");
  return iVar2 + iVar1;
}
