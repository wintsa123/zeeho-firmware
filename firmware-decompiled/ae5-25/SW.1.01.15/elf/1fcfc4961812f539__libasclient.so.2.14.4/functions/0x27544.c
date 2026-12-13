// 功能：ClientToolSetting：初始化 ShareMem。
// 名称：initShareMem
// 地址：0x27544
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientToolSetting::initShareMem(unsigned int) */

int __thiscall ClientToolSetting::initShareMem(ClientToolSetting *this,uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uchar *local_18;
  int *local_14;

  local_18 = (uchar *)0x0;
  local_14 = (int *)0x0;
  if (param_1 == 0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","initShareMem",0x90,
               "bad share buffer len(%d)\n",0);
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_18,8,(uchar **)&local_14,0xc);
    if (iVar1 != 0) {
      return -0x7c6;
    }
    local_18[0] = '\x04';
    local_18[1] = '\0';
    local_18[2] = '\0';
    local_18[3] = '\0';
    *(uint *)(local_18 + 4) = param_1;
    iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_18,8,(uchar *)local_14,0xc,true);
    if (iVar1 == 0) {
      uVar3 = local_14[2];
      iVar1 = *local_14;
      iVar2 = shrShare(local_14[1],uVar3);
      if (iVar2 != 0) {
        *(int *)(this + 8) = iVar2;
        *(uint *)(this + 0xc) = uVar3;
        audioPrint("<1>[%s %s %s %d] INF: ","","src/ClientToolSetting.cpp","initShareMem",0xaa,
                   "MP.bin Share buffer size:%d\n",uVar3);
        iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
        if (iVar2 == 0) {
          return iVar1;
        }
        goto LAB_000275da;
      }
      iVar1 = -1999;
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","initShareMem",0xae,
                 "shrBuf is NULL!!!!\n");
    }
    iVar2 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
    if (iVar2 != 0) {
LAB_000275da:
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientToolSetting.cpp","initShareMem",0xb4,
                 "rcfree error.\n");
      return iVar1;
    }
  }
  return iVar1;
}
