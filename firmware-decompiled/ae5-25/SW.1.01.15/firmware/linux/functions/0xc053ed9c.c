// 功能：删除后用于节点折叠的回调：在收缩时取出子树中唯一剩余的对象并回填编辑记录，非法节点分支用 software_udf 报错。
// 名称：assoc_array_delete_collapse_iterator
// 地址：0xc053ed9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 assoc_array_delete_collapse_iterator(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;

  if (param_2[1] == param_1) {
    return 0;
  }
  iVar2 = param_2[2];
  if (0xf < iVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc053edc0);
    (*pcVar1)();
  }
  param_2[2] = iVar2 + 1;
  *(int *)(*param_2 + (iVar2 + 2) * 4) = param_1;
  return 0;
}
