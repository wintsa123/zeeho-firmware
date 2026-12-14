// 功能：实现 utf8makevalid：处理相关业务逻辑；调用 utf8codepoint、utf8catcodepoint，操作全局量 LAB_00142dd6、LAB_00142e2c，根据条件分支处理，包含循环遍历。
// 名称：utf8makevalid
// 地址：0x142dc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 utf8makevalid(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  if (param_2 < 0x80) {
    pbVar2 = param_1;
LAB_00142dd6:
    bVar1 = *param_1;
    if (bVar1 != 0) {
      while ((bVar1 & 0xf8) != 0xf0) {
        if ((bVar1 & 0xf0) == 0xe0) {
          if (((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) goto LAB_00142e2c;
          param_1 = (byte *)utf8codepoint(param_1,local_1c);
          pbVar2 = (byte *)utf8catcodepoint(pbVar2,local_1c[0],3);
          goto LAB_00142dd6;
        }
        if ((bVar1 & 0xe0) == 0xc0) {
          if ((param_1[1] & 0xc0) != 0x80) goto LAB_00142e2c;
          param_1 = (byte *)utf8codepoint(param_1,local_1c);
          pbVar2 = (byte *)utf8catcodepoint(pbVar2,local_1c[0],2);
          goto LAB_00142dd6;
        }
        if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00142e2c;
        param_1 = (byte *)utf8codepoint(param_1,local_1c);
        pbVar2 = (byte *)utf8catcodepoint(pbVar2,local_1c[0],1);
        bVar1 = *param_1;
        if (bVar1 == 0) goto LAB_00142e12;
      }
      if ((((param_1[1] & 0xc0) == 0x80) && ((param_1[2] & 0xc0) == 0x80)) &&
         ((param_1[3] & 0xc0) == 0x80)) {
        param_1 = (byte *)utf8codepoint(param_1,local_1c);
        pbVar2 = (byte *)utf8catcodepoint(pbVar2,local_1c[0],4);
      }
      else {
LAB_00142e2c:
        *pbVar2 = (byte)param_2;
        param_1 = param_1 + 1;
        pbVar2 = pbVar2 + 1;
      }
      goto LAB_00142dd6;
    }
LAB_00142e12:
    uVar3 = 0;
    *pbVar2 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
