// 功能：实现 fromRawData：处理相关业务逻辑；调用 QByteArray::fromRawData、FUN_414e5188、qBadAlloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fromRawData
// 地址：0x414e3486
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::fromRawData(char const*, int) */

int * QByteArray::fromRawData(char *param_1,int param_2)

{
  undefined1 *puVar1;
  int in_r2;

  if (param_2 == 0) {
    puVar1 = QArrayData::shared_null;
  }
  else if (in_r2 == 0) {
    puVar1 = (undefined1 *)FUN_414e5188();
  }
  else {
    puVar1 = (undefined1 *)FUN_414e5188(0,4);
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
