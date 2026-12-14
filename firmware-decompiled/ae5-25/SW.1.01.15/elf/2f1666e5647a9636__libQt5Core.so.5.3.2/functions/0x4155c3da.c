// 功能：实现 close：清理、释放相关资源或注销对象；调用 QProcess::close、QIODevice::aboutToClose、kill、waitForFinished、QIODevice::close，包含循环遍历，返回处理结果。
// 名称：close
// 地址：0x4155c3da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::close() */

void __thiscall QProcess::close(QProcess *this)

{
  int iVar1;

  QIODevice::aboutToClose((QIODevice *)this);
  do {
    iVar1 = (**(code **)(*(int *)this + 0x60))(this,0xffffffff);
  } while (iVar1 != 0);
  kill(this);
  waitForFinished(this,-1);
  QIODevice::close();
  return;
}
