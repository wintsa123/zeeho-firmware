// 功能：实现 xmlTextReaderSetParserProp：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x114，返回处理结果。
// 名称：xmlTextReaderSetParserProp
// 地址：0xaa004
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlTextReaderSetParserProp(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  iVar3 = param_1[5];
  if (iVar3 == 0) goto switchD_000aa018_default;
  iVar1 = param_3;
  switch(param_2) {
  case 1:
    if (param_3 == 0) {
      *(undefined4 *)(iVar3 + 0x114) = 0;
      return 0;
    }
    if (*(int *)(iVar3 + 0x114) != 0) {
      return 0;
    }
    if (*param_1 == 0) {
      *(undefined4 *)(iVar3 + 0x114) = 2;
      return 0;
    }
  default:
switchD_000aa018_default:
    iVar1 = -1;
    break;
  case 2:
    uVar2 = *(uint *)(iVar3 + 0x114);
    if (param_3 == 0) {
      iVar1 = 0;
      if ((uVar2 & 4) != 0) {
        *(uint *)(iVar3 + 0x114) = uVar2 - 4;
        iVar1 = param_3;
      }
    }
    else {
      *(uint *)(iVar3 + 0x114) = uVar2 | 4;
      iVar1 = 0;
    }
    break;
  case 3:
    if (param_3 == 0) {
      *(undefined4 *)(iVar3 + 0x68) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x68) = 1;
      param_1[2] = 1;
      iVar1 = 0;
    }
    break;
  case 4:
    if (param_3 == 0) {
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x10) = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}
