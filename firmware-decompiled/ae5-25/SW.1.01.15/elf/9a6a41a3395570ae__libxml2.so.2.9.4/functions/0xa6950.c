// 功能：实现 xmlSchemaCopyValue：复制、移动或整理数据；调用 FUN_000a1cf8、xmlStrdup、xmlSchemaFreeValue，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：xmlSchemaCopyValue
// 地址：0xa6950
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSchemaCopyValue(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    switch(*param_1) {
    case 1:
    case 2:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1a:
    case 0x1d:
    case 0x2b:
    case 0x2c:
    case 0x2e:
      iVar2 = FUN_000a1cf8(param_1);
      if (param_1[2] != 0) {
        uVar1 = xmlStrdup(param_1[2]);
        *(undefined4 *)(iVar2 + 8) = uVar1;
      }
      break;
    default:
      iVar2 = FUN_000a1cf8(param_1);
      break;
    case 0x13:
    case 0x19:
    case 0x1b:
    case 0x2d:
      xmlSchemaFreeValue(iVar3);
      return 0;
    case 0x15:
    case 0x1c:
      iVar2 = FUN_000a1cf8(param_1);
      if (param_1[2] != 0) {
        uVar1 = xmlStrdup(param_1[2]);
        *(undefined4 *)(iVar2 + 8) = uVar1;
      }
      if (param_1[3] != 0) {
        uVar1 = xmlStrdup();
        *(undefined4 *)(iVar2 + 0xc) = uVar1;
      }
    }
    if (iVar3 == 0) {
      iVar3 = iVar2;
    }
    else {
      *(int *)(iVar4 + 4) = iVar2;
    }
    param_1 = (undefined4 *)param_1[1];
    if (param_1 == (undefined4 *)0x0) break;
    iVar4 = iVar2;
  }
  return iVar3;
}
