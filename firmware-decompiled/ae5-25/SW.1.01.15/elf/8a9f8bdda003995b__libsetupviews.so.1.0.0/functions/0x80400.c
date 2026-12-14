// 功能：TcTouchConfig::SaveConfig：校验配置后以 O_CREAT|O_TRUNC 打开 /media/flash/nvm/touch_conf 写入并 fsync，再用 system 调用 md5sum 生成校验文件，返回写入长度是否一致。
// 名称：SaveConfig
// 地址：0x80400
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcTouchConfig::SaveConfig() */

bool __thiscall TcTouchConfig::SaveConfig(TcTouchConfig *this)

{
  int iVar1;
  ssize_t sVar2;
  bool bVar3;
  char acStack_118 [260];

  iVar1 = checkConfig(this);
  bVar3 = false;
  if (iVar1 != 0) {
    iVar1 = open64("/media/flash/nvm/touch_conf",0x42);
    if (iVar1 == -1) {
      bVar3 = false;
    }
    else {
      sVar2 = write(iVar1,*(void **)(this + 0x1c),*(size_t *)(this + 0x18));
      fsync(iVar1);
      close(iVar1);
      sprintf(acStack_118,"md5sum %s > %s","/media/flash/nvm/touch_conf",
              "/media/flash/nvm/touch_conf.md5");
      system(acStack_118);
      bVar3 = *(int *)(this + 0x18) == sVar2;
    }
  }
  return bVar3;
}
