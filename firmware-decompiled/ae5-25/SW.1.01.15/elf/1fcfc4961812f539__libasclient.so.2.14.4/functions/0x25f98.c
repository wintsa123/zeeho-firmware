// 功能：ClientSourceSetting：读取 ActivedSourceNumber。
// 名称：getActivedSourceNumber
// 地址：0x25f98
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::getActivedSourceNumber(char const*) */

int __thiscall ClientSourceSetting::getActivedSourceNumber(ClientSourceSetting *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  uchar *local_18;
  int *local_14;

  local_18 = (uchar *)0x0;
  local_14 = (int *)0x0;
  if ((param_1 == (char *)0x0) || (sVar1 = strlen(param_1), 0x1f < sVar1)) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getActivedSourceNumber",
               0x176,"bad source name\n");
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_18,0x24,(uchar **)&local_14,8);
    if (iVar2 == 0) {
      local_18[0] = '\x1a';
      local_18[1] = '\0';
      local_18[2] = '\0';
      local_18[3] = '\0';
      strcpy((char *)(local_18 + 4),param_1);
      local_14[0] = 0;
      local_14[1] = 0;
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_18,0x24,(uchar *)local_14,8,true);
      if ((iVar2 == 0) && (iVar2 = *local_14, iVar2 == 0)) {
        iVar2 = local_14[1];
      }
      iVar3 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_18,local_14);
      if (iVar3 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp",
                   "getActivedSourceNumber",399,"rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
