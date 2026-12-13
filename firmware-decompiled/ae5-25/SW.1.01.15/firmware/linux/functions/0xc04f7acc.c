// 功能：功能未能确认；YAFFS的释放路径（yaffs_free_raw_obj），调用 software_udf。
// 名称：yaffs_free_raw_obj
// 地址：0xc04f7acc
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_free_raw_obj(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x15c);
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f7af0);
    (*pcVar1)();
  }
  iVar3 = *(int *)(iVar2 + 0x14);
  *(int *)(iVar3 + 4) = param_2 + 0x20;
  *(int *)(param_2 + 0x20) = iVar3;
  *(int **)(param_2 + 0x24) = (int *)(iVar2 + 0x14);
  *(int *)(iVar2 + 0x14) = param_2 + 0x20;
  *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
  return;
}
