// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAudioInput::processedUSecs、__aeabi_ldivmod，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015ea4
// 地址：0x15ea4
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015ea4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;

  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = QAudioInput::processedUSecs();
    __aeabi_ldivmod((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000,0,param_4);
  }
  return;
}
