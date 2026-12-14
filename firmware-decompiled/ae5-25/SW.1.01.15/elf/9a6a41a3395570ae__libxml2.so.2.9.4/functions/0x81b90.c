// 功能：实现 xmlGetUTF8Char：查询、读取或获取所需数据；操作全局量 LAB_00081bde、LAB_00081be8，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：xmlGetUTF8Char
// 地址：0x81b90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlGetUTF8Char(byte *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;

  if (param_1 == (byte *)0x0) {
    if (param_2 != (int *)0x0) goto LAB_00081bde;
  }
  else if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
    if (0 < iVar1) {
      uVar2 = (uint)*param_1;
      if ((*param_1 & 0x80) == 0) {
        *param_2 = 1;
        return uVar2;
      }
      if (iVar1 != 1) {
        if ((param_1[1] & 0xc0) != 0x80) {
LAB_00081be8:
          *param_2 = 0;
          return 0xffffffff;
        }
        if ((uVar2 & 0xe0) == 0xe0) {
          if ((iVar1 == 2) || ((param_1[2] & 0xc0) != 0x80)) goto LAB_00081be8;
          if ((uVar2 & 0xf0) == 0xf0) {
            if (((iVar1 == 3) || ((uVar2 & 0xf8) != 0xf0)) || ((param_1[3] & 0xc0) != 0x80))
            goto LAB_00081be8;
            *param_2 = 4;
            uVar2 = (param_1[2] & 0x3f) << 6 |
                    (param_1[1] & 0x3f) << 0xc | (*param_1 & 7) << 0x12 | param_1[3] & 0x3f;
          }
          else {
            *param_2 = 3;
            uVar2 = param_1[2] & 0x3f |
                    (param_1[1] & 0x3f) << 6 | (uint)(ushort)((ushort)*param_1 << 0xc);
          }
        }
        else {
          *param_2 = 2;
          uVar2 = param_1[1] & 0x3f | (*param_1 & 0x1f) << 6;
        }
        return uVar2;
      }
    }
LAB_00081bde:
    *param_2 = 0;
    return 0xffffffff;
  }
  return 0xffffffff;
}
