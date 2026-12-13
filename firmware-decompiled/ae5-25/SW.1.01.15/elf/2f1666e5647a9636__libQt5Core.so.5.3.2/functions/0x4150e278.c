// 功能：功能未能确认；可见对 qBadAlloc 的调用。
// 名称：fromRawData
// 地址：0x4150e278
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::fromRawData(QChar const*, int) */

int * QString::fromRawData(QChar *param_1,int param_2)

{
  undefined1 *puVar1;
  int in_r2;

  if (param_2 == 0) {
    puVar1 = QArrayData::shared_null;
  }
  else if (in_r2 == 0) {
    puVar1 = (undefined1 *)FUN_415125b4();
  }
  else {
    puVar1 = (undefined1 *)FUN_415125b4(0,4);
    if (puVar1 == (undefined1 *)0x0) {
      qBadAlloc();
    }
    else {
      *(int *)(puVar1 + 4) = in_r2;
      *(int *)(puVar1 + 0xc) = param_2 - (int)puVar1;
    }
  }
  *(undefined1 **)param_1 = puVar1;
  return (int *)param_1;
}
