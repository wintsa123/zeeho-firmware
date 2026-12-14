// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 ClientRecord::start、RemoteCall::callFuncId、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x21c70
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientRecord::start() */

int __thiscall ClientRecord::start(ClientRecord *this)

{
  int iVar1;

  if (*(int *)(this + 0x3c) == 1) {
    iVar1 = RemoteCall::callFuncId(*(RemoteCall **)(this + 4),6,true);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","start",199,"start failed\n");
      return iVar1;
    }
    *(undefined4 *)(this + 0x3c) = 3;
    iVar1 = 0;
  }
  else {
    iVar1 = -0x270e;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientRecord.cpp","start",0xcc,"state is not IDLE\n"
              );
  }
  return iVar1;
}
