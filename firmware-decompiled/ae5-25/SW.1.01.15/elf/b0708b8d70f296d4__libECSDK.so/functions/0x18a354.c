// 功能：实现 DetectUTF8：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::DetectUTF8、DecodeCharUTF8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DetectUTF8
// 地址：0x18a354
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::DetectUTF8(char const*, int, int*, bool*) */

undefined1 ECSDK_MARKUP::CMarkup::DetectUTF8(char *param_1,int param_2,int *param_3,bool *param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *local_1c;

  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  pbVar2 = (byte *)(param_1 + param_2);
  local_1c = (byte *)param_1;
  do {
    while( true ) {
      if (*local_1c == 0 || pbVar2 == local_1c) {
        if (param_4 != (bool *)0x0) {
          *param_4 = false;
        }
        return 1;
      }
      if ((int)((uint)*local_1c << 0x18) < 0) break;
      local_1c = local_1c + 1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = *param_3 + 1;
    }
    iVar1 = DecodeCharUTF8((char **)&local_1c,(char *)pbVar2);
  } while (iVar1 != -1);
  if (param_4 == (bool *)0x0) {
    return 0;
  }
  *param_4 = local_1c == pbVar2;
  return 0;
}
