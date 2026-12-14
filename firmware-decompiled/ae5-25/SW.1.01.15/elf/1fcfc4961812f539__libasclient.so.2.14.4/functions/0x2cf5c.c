// 功能：实现 rcalloc：处理相关业务逻辑；调用 RemoteCall::rcalloc、AudioNormalMalloc、audioPrint、AudioNormalFree，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：rcalloc
// 地址：0x2cf5c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* RemoteCall::rcalloc(unsigned char**, unsigned int, unsigned char**, unsigned int) */

undefined4 __thiscall
RemoteCall::rcalloc(RemoteCall *this,uchar **param_1,uint param_2,uchar **param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(this + 0xc) == 0) {
    iVar1 = AudioNormalMalloc(param_2 + 0x38);
    if (iVar1 == 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/RemoteCall.cpp","rcalloc",0x1d8,
                 "AudioNormalMalloc failed\n");
      uVar2 = 0xfffff83a;
    }
    else {
      *(int *)(this + 0x10) = iVar1;
      *(int *)(this + 0xc) = iVar1 + 0x38;
      iVar1 = AudioNormalMalloc(param_4);
      if (iVar1 == 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/RemoteCall.cpp","rcalloc",0x1e0,
                   "AudioNormalMalloc failed\n");
        AudioNormalFree((void *)(*(int *)(this + 0xc) + -0x38));
        *(undefined4 *)(this + 0xc) = 0;
        *(undefined4 *)(this + 0x10) = 0;
        uVar2 = 0xfffff83a;
      }
      else {
        *(int *)(this + 0x14) = iVar1;
        *param_1 = *(uchar **)(this + 0xc);
        *param_3 = *(uchar **)(this + 0x14);
        uVar2 = 0;
      }
    }
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/RemoteCall.cpp","rcalloc",0x1d2,"bad sequence\n");
    uVar2 = 0xfffff450;
  }
  return uVar2;
}
