// 功能：实现 compress2：转换、编码或序列化数据；调用 deflateInit_、deflate、deflateEnd，使用字符串 "1.2.8"，根据条件分支处理，读写参数对象字段。
// 名称：compress2
// 地址：0x1711c
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int compress2(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  int iVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;

  local_38 = *param_2;
  local_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  local_48 = param_3;
  uStack_44 = param_4;
  local_3c = param_1;
  iVar1 = deflateInit_(&local_48,param_5,"1.2.8",0x38);
  if (iVar1 == 0) {
    iVar1 = deflate(&local_48,4);
    if (iVar1 == 1) {
      *param_2 = local_34;
      iVar1 = deflateEnd(&local_48);
    }
    else {
      deflateEnd(&local_48);
      if (iVar1 == 0) {
        iVar1 = -5;
      }
    }
  }
  return iVar1;
}
