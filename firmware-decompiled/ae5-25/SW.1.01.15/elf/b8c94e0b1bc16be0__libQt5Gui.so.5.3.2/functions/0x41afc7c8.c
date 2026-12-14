// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41afd146、FUN_41afd178、FUN_41afd328、QPixmapCache::Key::~Key，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41afc7c8
// 地址：0x41afc7c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41afc7c8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *local_1c;
  undefined4 uStack_18;

  iVar2 = param_1 + 0x30;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41afd146((Key *)&local_1c,iVar2,param_2,param_4,param_1);
  if ((local_1c == (char *)0x0) || (*local_1c == '\0')) {
    FUN_41afd178(iVar2,param_2);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_41afd328(param_1 + 8,(Key *)&local_1c);
    if (iVar1 == 0) {
      FUN_41afd178(iVar2,param_2);
    }
  }
  QPixmapCache::Key::~Key((Key *)&local_1c);
  return iVar1;
}
