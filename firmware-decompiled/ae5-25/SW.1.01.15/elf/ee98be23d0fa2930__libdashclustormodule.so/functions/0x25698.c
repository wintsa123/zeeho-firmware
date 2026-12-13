// 功能：通过过程链接表转发对 QList::end 的调用。
// 名称：end
// 地址：0x25698
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void QList<BtPhonebookRecord>::end(void)

{
  end();
  return;
}
