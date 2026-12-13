// 功能：功能未能确认；YAFFS的释放路径（yaffs_free_raw_tnode），调用 software_udf。
// 名称：yaffs_free_raw_tnode
// 地址：0xc04f79ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_free_raw_tnode(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x15c);
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f7a08);
    (*pcVar1)();
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar2 + 4);
    *(undefined4 **)(iVar2 + 4) = param_2;
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  return;
}
