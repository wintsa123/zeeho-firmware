// 功能：实现 unInit：清理、释放相关资源或注销对象；调用 SpSnd::unInit、AUDTrkMgr_Track_Destroy、ShareMemory::~ShareMemory、operator_delete、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：unInit
// 地址：0x26e4c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::unInit(unsigned char, ShareMemory*) */

undefined4 __thiscall SpSnd::unInit(SpSnd *this,uchar param_1,ShareMemory *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = AUDTrkMgr_Track_Destroy(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
    if (param_2 != (ShareMemory *)0x0) {
      ShareMemory::~ShareMemory(param_2);
      operator_delete(param_2,0x34);
    }
  }
  else {
    uVar2 = 0xffffdcdb;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/SpSnd.cpp","unInit",0x176,
               "FALTAL ERROR:destroy track fail\n");
  }
  return uVar2;
}
