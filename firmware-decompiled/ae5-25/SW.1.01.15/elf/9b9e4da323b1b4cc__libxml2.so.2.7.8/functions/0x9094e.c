// 功能：实现 xmlTextReaderSetParserProp：设置、写入或发送数据；操作全局量 LAB_00090972，按多分支选择处理路径，读写参数对象字段，使用常量 0xffffffff、0x114。
// 名称：xmlTextReaderSetParserProp
// 地址：0x9094e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderSetParserProp(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if ((param_1 == (int *)0x0) || (iVar4 = param_1[5], iVar4 == 0)) {
switchD_0009095c_default:
    uVar3 = 0xffffffff;
  }
  else {
    switch(param_2) {
    case 1:
      if (param_3 == 0) {
        *(undefined4 *)(iVar4 + 0x114) = 0;
        return 0;
      }
      if (*(int *)(iVar4 + 0x114) == 0) {
        if (*param_1 == 0) {
          iVar2 = 2;
          goto LAB_00090972;
        }
        goto switchD_0009095c_default;
      }
      break;
    case 2:
      uVar1 = *(uint *)(iVar4 + 0x114);
      if (param_3 == 0) {
        if (-1 < (int)(uVar1 << 0x1d)) {
          return 0;
        }
        iVar2 = uVar1 - 4;
LAB_00090972:
        *(int *)(iVar4 + 0x114) = iVar2;
        return 0;
      }
      *(uint *)(iVar4 + 0x114) = uVar1 | 4;
      break;
    case 3:
      if (param_3 == 0) {
        *(undefined4 *)(iVar4 + 0x68) = 0;
        return 0;
      }
      *(undefined4 *)(iVar4 + 0x68) = 1;
      param_1[2] = 1;
      break;
    case 4:
      if (param_3 == 0) {
        *(undefined4 *)(iVar4 + 0x10) = 0;
        return 0;
      }
      *(undefined4 *)(iVar4 + 0x10) = 1;
      break;
    default:
      goto switchD_0009095c_default;
    }
    uVar3 = 0;
  }
  return uVar3;
}
