// 功能：实现 close：清理、释放相关资源或注销对象；调用 QIODevice::close、aboutToClose、FUN_414d7bdc、FUN_41559ae8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：close
// 地址：0x415588c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::close() */

void QIODevice::close(void)

{
  QIODevice *in_r0;
  undefined1 *in_r1;
  undefined1 *puVar1;
  int iVar2;
  undefined1 *local_14 [2];

  iVar2 = *(int *)(in_r0 + 4);
  if (*(int *)(iVar2 + 0x40) != 0) {
    local_14[0] = in_r1;
    aboutToClose(in_r0);
    *(undefined4 *)(iVar2 + 0x40) = 0;
    puVar1 = *(undefined1 **)(iVar2 + 0x44);
    if (puVar1 != QArrayData::shared_null) {
      *(undefined1 **)(iVar2 + 0x44) = QArrayData::shared_null;
      local_14[0] = puVar1;
      FUN_414d7bdc(local_14);
    }
    *(undefined8 *)(iVar2 + 0x58) = 0;
    *(undefined8 *)(iVar2 + 0x68) = 0;
    FUN_41559ae8(iVar2 + 0x48);
    *(undefined1 *)(iVar2 + 0x79) = 1;
  }
  return;
}
