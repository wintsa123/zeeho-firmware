// 功能：实现 UTF8To16：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::UTF8To16、DecodeCharUTF8、EncodeCharUTF16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：UTF8To16
// 地址：0x18b008
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::UTF8To16(unsigned short*, char const*, int) */

int ECSDK_MARKUP::CMarkup::UTF8To16(ushort *param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *local_20;
  int local_1c;

  pcVar2 = param_2 + param_3;
  iVar1 = 0;
  local_1c = 0;
  if (param_2 != pcVar2) {
    local_20 = param_2;
    do {
      iVar1 = DecodeCharUTF8(&local_20,pcVar2);
      if (iVar1 == 0) {
        if (param_1 == (ushort *)0x0) {
          return local_1c;
        }
        param_1[local_1c] = 0;
        return (int)local_20 - (int)param_2;
      }
      if (iVar1 == -1) {
        iVar1 = 0x3f;
      }
      EncodeCharUTF16(iVar1,param_1,&local_1c);
    } while (local_20 != pcVar2);
    iVar1 = (int)pcVar2 - (int)param_2;
  }
  if (param_1 == (ushort *)0x0) {
    return local_1c;
  }
  return iVar1;
}
