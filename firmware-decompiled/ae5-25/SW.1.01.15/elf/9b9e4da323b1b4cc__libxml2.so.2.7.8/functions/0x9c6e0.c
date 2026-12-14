// 功能：实现 xmlSAX2Comment：处理相关业务逻辑；调用 xmlNewDocComment、xmlAddSibling、xmlAddChild，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2Comment
// 地址：0x9c6e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2Comment(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x34);
    iVar1 = xmlNewDocComment(*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      if ((*(int *)(param_1 + 0x118) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x1c);
        if (0xfffe < iVar2) {
          iVar2 = 0xffff;
        }
        *(short *)(iVar1 + 0x38) = (short)iVar2;
      }
      iVar2 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 0xd8) == 1) {
        iVar2 = *(int *)(iVar2 + 0x2c);
      }
      else if (*(int *)(param_1 + 0xd8) == 2) {
        iVar2 = *(int *)(iVar2 + 0x30);
      }
      else if (((*(int *)(iVar2 + 0xc) != 0) && (iVar3 != 0)) &&
              (iVar2 = iVar3, *(int *)(iVar3 + 4) != 1)) {
        xmlAddSibling(iVar3,iVar1);
        return;
      }
      xmlAddChild(iVar2);
      return;
    }
  }
  return;
}
