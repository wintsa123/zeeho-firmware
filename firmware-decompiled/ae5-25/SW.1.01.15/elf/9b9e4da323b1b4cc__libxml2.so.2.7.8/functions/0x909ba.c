// 功能：实现 xmlTextReaderGetParserProp：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffff、0x114，返回处理结果。
// 名称：xmlTextReaderGetParserProp
// 地址：0x909ba
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlTextReaderGetParserProp(int param_1,uint param_2)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x14), iVar1 == 0)) {
switchD_000909c6_default:
    param_2 = 0xffffffff;
  }
  else {
    switch(param_2) {
    case 1:
      if ((*(int *)(iVar1 + 0x114) == 0) && (param_2 = 0, *(int *)(iVar1 + 0x68) != 0)) {
        param_2 = 1;
      }
      break;
    case 2:
      param_2 = (*(uint *)(iVar1 + 0x114) & 7) >> 2;
      break;
    case 3:
      param_2 = *(uint *)(param_1 + 8);
      break;
    case 4:
      param_2 = *(uint *)(iVar1 + 0x10);
      break;
    default:
      goto switchD_000909c6_default;
    }
  }
  return param_2;
}
