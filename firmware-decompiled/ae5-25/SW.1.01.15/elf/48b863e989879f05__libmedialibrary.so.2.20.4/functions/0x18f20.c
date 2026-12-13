// 功能：MediaLibDBManagerImpl：设置 ImpactOfFileSizeConditions。
// 名称：setImpactOfFileSizeConditions
// 地址：0x18f20
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBManagerImpl::setImpactOfFileSizeConditions(int, int, int, int) */

undefined4 __thiscall
media_library::MediaLibDBManagerImpl::setImpactOfFileSizeConditions
          (MediaLibDBManagerImpl *this,int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_2;
  iVar3 = param_3;
  if (param_1 < 0) {
    uVar1 = 1000;
    __android_log_print(5,"mediaLibraryDB","%s:%d maxItemNum < 0, use default value maxItemNum = %d"
                        ,"setImpactOfFileSizeConditions",0x3dd,1000,param_2,param_3);
  }
  else {
    uVar1 = 10000;
    if (param_1 < 0x2711) {
      *(int *)(this + 0x28) = param_1;
      goto LAB_00018f52;
    }
    iVar2 = 10000;
    __android_log_print(5,"mediaLibraryDB",
                        "%s:%d maxItemNum > %d, use default max value maxItemNum = %d",
                        "setImpactOfFileSizeConditions",0x3e1,10000,10000,param_3);
  }
  *(undefined4 *)(this + 0x28) = uVar1;
LAB_00018f52:
  if (param_2 < 0) {
    param_2 = 100;
    __android_log_print(5,"mediaLibraryDB",
                        "%s:%d maxPlaylistNum < 0, use default value maxPlaylistNum = %d",
                        "setImpactOfFileSizeConditions",0x3e9,100,iVar2,iVar3);
  }
  else if (1000 < param_2) {
    param_2 = 1000;
    iVar2 = 1000;
    __android_log_print(5,"mediaLibraryDB",
                        "%s:%d maxPlaylistNum > %d, use default max value maxPlaylistNum = %d",
                        "setImpactOfFileSizeConditions",0x3ed,1000,1000,iVar3);
  }
  *(int *)(this + 0x2c) = param_2;
  if (param_3 < 0) {
    param_3 = 0x80;
    __android_log_print(5,"mediaLibraryDB",
                        "%s:%d maxStringLen < 0, use default value maxStringLen = %d",
                        "setImpactOfFileSizeConditions",0x3f5,0x80,iVar2,iVar3);
  }
  else if (0x100 < param_3) {
    param_3 = 0x100;
    iVar2 = 0x100;
    __android_log_print(5,"mediaLibraryDB",
                        "%s:%d maxStringLen > %d, use default max value maxStringLen = %d",
                        "setImpactOfFileSizeConditions",0x3f9,0x100,0x100,iVar3);
  }
  *(int *)(this + 0x30) = param_3;
  if (param_4 < 0) {
    uVar1 = 100;
    __android_log_print(5,"mediaLibraryDB",
                        "%s:%d maxPlaylistItemIdNum < 0, use default value maxPlaylistItemIdNum = %d"
                        ,"setImpactOfFileSizeConditions",0x402,100,iVar2,iVar3);
  }
  else {
    if (param_4 < 0x3e9) {
      *(int *)(this + 0x34) = param_4;
      return 0;
    }
    uVar1 = 1000;
    __android_log_print(5,"mediaLibraryDB",
                        "%s:%d maxPlaylistItemIdNum > %d, use default max value maxPlaylistItemIdNum = %d"
                        ,"setImpactOfFileSizeConditions",0x406,1000,1000,iVar3);
  }
  *(undefined4 *)(this + 0x34) = uVar1;
  return 0;
}
