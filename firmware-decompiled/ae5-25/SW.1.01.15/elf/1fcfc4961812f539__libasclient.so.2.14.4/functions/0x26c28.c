// 功能：ClientSourceSetting：设置 AlterLatency。
// 名称：setAlterLatency
// 地址：0x26c28
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::setAlterLatency(int) */

undefined4 __thiscall ClientSourceSetting::setAlterLatency(ClientSourceSetting *this,int param_1)

{
  undefined4 uVar1;

  if ((uint)param_1 < 0x191) {
    uVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),0x21,param_1,false);
    return uVar1;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","setAlterLatency",0x37c,
             "latency range[0, 400](%d)\n",param_1);
  return 0xfffff448;
}
