// 功能：实现 xmlUTF8Strlen：处理相关业务逻辑；操作全局量 LAB_00081b2c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlUTF8Strlen
// 地址：0x81b20
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlUTF8Strlen(byte *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;

  if (param_1 == (byte *)0x0) {
    return -1;
  }
  bVar3 = *param_1;
  if (bVar3 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar2 = iVar1;
    if ((int)((uint)bVar3 << 0x18) < 0) {
      if ((param_1[1] & 0xc0) != 0x80) {
        return -1;
      }
      if ((bVar3 & 0xe0) != 0xe0) {
        param_1 = param_1 + 2;
        goto LAB_00081b2c;
      }
      if ((param_1[2] & 0xc0) != 0x80) {
        return -1;
      }
      if ((bVar3 & 0xf0) != 0xf0) {
        param_1 = param_1 + 3;
        goto LAB_00081b2c;
      }
      if ((bVar3 & 0xf8) != 0xf0) {
        return -1;
      }
      if ((param_1[3] & 0xc0) != 0x80) {
        return -1;
      }
      bVar3 = param_1[4];
      param_1 = param_1 + 4;
    }
    else {
      param_1 = param_1 + 1;
LAB_00081b2c:
      bVar3 = *param_1;
    }
    iVar1 = iVar2 + 1;
    if (bVar3 == 0) {
      return iVar2 + 1;
    }
  } while( true );
}
