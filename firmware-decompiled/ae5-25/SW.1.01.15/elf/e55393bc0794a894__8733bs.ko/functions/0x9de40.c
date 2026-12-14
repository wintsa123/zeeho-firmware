// 功能：实现 GetS1ByteIntegerFromStringInDecimal：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：GetS1ByteIntegerFromStringInDecimal
// 地址：0x9de40
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int GetS1ByteIntegerFromStringInDecimal(char *param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;

  *param_2 = '\0';
  cVar4 = *param_1;
  if (cVar4 == '\0') {
    return 1;
  }
  uVar5 = 0;
  iVar2 = 0;
  pcVar3 = param_1;
  do {
    if ((uVar5 == 0) && ((cVar4 - 0x2bU & 0xfd) == 0)) {
      if (cVar4 == '-') {
        iVar2 = 1;
      }
    }
    else {
      if (9 < (byte)(cVar4 - 0x30U)) {
        return 0;
      }
      cVar4 = *param_2;
      *param_2 = cVar4 * '\n';
      *param_2 = cVar4 * '\n' + *pcVar3 + -0x30;
    }
    uVar1 = (short)uVar5 + 1;
    uVar5 = (uint)uVar1;
    pcVar3 = param_1 + uVar1;
    cVar4 = param_1[uVar5];
  } while (cVar4 != '\0');
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    *param_2 = -*param_2;
  }
  return iVar2;
}
