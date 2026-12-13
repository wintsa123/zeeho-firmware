// 功能：通过过程链接表转发对 btServicePhonebookCbk::historyLoadFinish 的调用。
// 名称：historyLoadFinish
// 地址：0x29380
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
btServicePhonebookCbk::historyLoadFinish
          (btServicePhonebookCbk *this,bool param_1,int param_2,int param_3)

{
  historyLoadFinish(this,param_1,param_2,param_3);
  return;
}
