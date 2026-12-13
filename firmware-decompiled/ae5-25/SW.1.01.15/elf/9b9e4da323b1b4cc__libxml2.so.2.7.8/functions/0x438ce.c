// 功能：功能未能确认；可见对 xmlNodeAddContent、xmlUnlinkNode 的调用。
// 名称：xmlTextMerge
// 地址：0x438ce
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlTextMerge(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    param_1 = param_2;
  }
  else if (((param_2 != 0) && (*(int *)(param_1 + 4) == 3)) && (*(int *)(param_2 + 4) == 3)) {
    if (*(int *)(param_2 + 8) == *(int *)(param_1 + 8)) {
      xmlNodeAddContent(param_1,*(undefined4 *)(param_2 + 0x28),*(int *)(param_2 + 8),
                        *(int *)(param_1 + 8),param_4);
      xmlUnlinkNode(param_2);
      xmlFreeNode(param_2);
    }
  }
  return param_1;
}
