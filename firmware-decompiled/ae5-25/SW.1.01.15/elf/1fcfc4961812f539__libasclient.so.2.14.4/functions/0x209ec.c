// 功能：实现 requestServerExit：处理相关业务逻辑；调用 ClientCtrl::requestServerExit、RemoteCall::callFuncId、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：requestServerExit
// 地址：0x209ec
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientCtrl::requestServerExit() */

void __thiscall ClientCtrl::requestServerExit(ClientCtrl *this)

{
  int iVar1;

  iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),5,false);
  if (iVar1 == 0) {
    return;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientCtrl.cpp","requestServerExit",0x26,
             "request exit failed\n");
  return;
}
