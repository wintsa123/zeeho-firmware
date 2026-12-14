// 功能：实现 FT_Gzip_Uncompress：处理相关业务逻辑；调用 inflateInit2_、inflate、inflateEnd，使用字符串 "1.2.11"，并访问全局量 DAT_0004c42d，根据条件分支处理。
// 名称：FT_Gzip_Uncompress
// 地址：0x4c8c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FT_Gzip_Uncompress(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_30;
  undefined *local_2c;
  undefined4 local_28;

  local_40 = *param_3;
  local_4c = param_5;
  local_2c = &DAT_0004c42d;
  local_30 = &LAB_0004c430_1;
  local_50 = param_4;
  local_44 = param_2;
  local_28 = param_1;
  iVar1 = inflateInit2_(&local_50,0xf,"1.2.11",0x38);
  if (iVar1 != 0) {
    return 6;
  }
  iVar1 = inflate(&local_50,4);
  if (iVar1 == 1) {
    *param_3 = local_3c;
    iVar1 = inflateEnd(&local_50);
  }
  else {
    inflateEnd(&local_50);
    if (iVar1 == 0) {
      return 10;
    }
  }
  if (iVar1 == -4) {
    return 0x40;
  }
  if (iVar1 == -5) {
    return 10;
  }
  uVar2 = 0;
  if (iVar1 == -3) {
    uVar2 = 8;
  }
  return uVar2;
}
