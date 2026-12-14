// 功能：实现 toPercentEncoding：处理相关业务逻辑；调用 QByteArray::toPercentEncoding、isNull、QByteArray、FUN_414d5462、append，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toPercentEncoding
// 地址：0x414e4c66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toPercentEncoding(QByteArray const&, QByteArray const&, char) const */

QByteArray * QByteArray::toPercentEncoding(QByteArray *param_1,QByteArray *param_2,char param_3)

{
  int iVar1;
  undefined4 *in_r3;
  uint uVar2;
  byte in_stack_00000000;
  undefined4 local_38;
  undefined *local_34;
  int local_30;
  int local_2c [2];

  uVar2 = (uint)in_stack_00000000;
  iVar1 = isNull(param_2);
  if (iVar1 == 0) {
    iVar1 = *(int *)param_2;
    if (*(int *)(iVar1 + 4) == 0) {
      QByteArray(param_1,(char *)(*(int *)(iVar1 + 0xc) + iVar1),0);
    }
    else {
      local_38 = *in_r3;
      FUN_414d5462();
      if ((uVar2 != 0x25) &&
         (((((uVar2 & 0xffffffdf) - 0x41 < 0x1a || (uVar2 - 0x30 < 10)) || (uVar2 - 0x2d < 2)) ||
          ((uVar2 == 0x5f || (uVar2 == 0x7e)))))) {
        append((QByteArray *)&local_38,in_stack_00000000);
      }
      local_34 = *(undefined **)param_2;
      FUN_414d5462();
      nulTerminated();
      iVar1 = *(int *)(local_30 + 0xc);
      nulTerminated();
      FUN_414e4b58(&local_34,local_30 + iVar1,local_2c[0] + *(int *)(local_2c[0] + 0xc),uVar2);
      FUN_414d7bbc(local_2c);
      FUN_414d7bbc(&local_30);
      *(undefined **)param_1 = local_34;
      local_34 = QArrayData::shared_null;
      FUN_414d7bbc(&local_34);
      FUN_414d7bbc(&local_38);
    }
  }
  else {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  return param_1;
}
