// 功能：实现 __nss_hash：处理相关业务逻辑；操作全局量 LAB_41e1ee08、LAB_41e1edf8，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：__nss_hash
// 地址：0x41e1ed74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __nss_hash(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;

  if (param_2 == 0) {
    return 0;
  }
  uVar3 = param_2 + 7 >> 3;
  switch(param_2 & 7) {
  case 1:
    iVar2 = 0;
    break;
  case 2:
    iVar2 = 0;
    pbVar4 = param_1;
    goto LAB_41e1ee08;
  case 3:
    iVar2 = 0;
    goto LAB_41e1edf8;
  case 4:
    iVar2 = 0;
    pbVar4 = param_1;
    goto LAB_41e1ede8;
  case 5:
    iVar2 = 0;
    goto LAB_41e1edd8;
  case 6:
    iVar2 = 0;
    pbVar4 = param_1;
    goto LAB_41e1edc8;
  case 7:
    iVar2 = 0;
    goto LAB_41e1edb8;
  default:
    iVar2 = 0;
    goto LAB_41e1eda8;
  }
  while( true ) {
    bVar1 = *param_1;
    uVar3 = uVar3 - 1;
    if (uVar3 == 0) break;
    param_1 = param_1 + 1;
    iVar2 = ((uint)bVar1 + iVar2) * 0x1003f;
LAB_41e1eda8:
    iVar2 = (iVar2 + (uint)*param_1) * 0x1003f;
    param_1 = param_1 + 1;
LAB_41e1edb8:
    iVar2 = (iVar2 + (uint)*param_1) * 0x1003f;
    pbVar4 = param_1 + 1;
LAB_41e1edc8:
    param_1 = pbVar4 + 1;
    iVar2 = ((uint)*pbVar4 + iVar2) * 0x1003f;
LAB_41e1edd8:
    iVar2 = ((uint)*param_1 + iVar2) * 0x1003f;
    pbVar4 = param_1 + 1;
LAB_41e1ede8:
    param_1 = pbVar4 + 1;
    iVar2 = (iVar2 + (uint)*pbVar4) * 0x1003f;
LAB_41e1edf8:
    iVar2 = (iVar2 + (uint)*param_1) * 0x1003f;
    pbVar4 = param_1 + 1;
LAB_41e1ee08:
    param_1 = pbVar4 + 1;
    iVar2 = (iVar2 + (uint)*pbVar4) * 0x1003f;
  }
  return (uint)bVar1 + iVar2;
}
