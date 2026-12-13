// 功能：功能未能确认；可见对 QByteArray、data 的调用。
// 名称：fromHex
// 地址：0x414e469a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::fromHex(QByteArray const&) */

QByteArray * __thiscall QByteArray::fromHex(QByteArray *this,QByteArray *param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;

  QByteArray(this,(*(int *)(*(int *)param_1 + 4) + 1) / 2,0);
  iVar2 = data(this);
  bVar1 = true;
  pbVar3 = (byte *)(iVar2 + *(int *)(*(int *)this + 4));
  iVar2 = *(int *)(*(int *)param_1 + 4);
  do {
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        remove(this,0,(int)pbVar3 - (*(int *)this + *(int *)(*(int *)this + 0xc)));
        return this;
      }
      uVar4 = (uint)*(byte *)(*(int *)param_1 + iVar2 + *(int *)(*(int *)param_1 + 0xc));
      uVar5 = uVar4 - 0x30;
      if (uVar5 < 10) goto LAB_414e46e6;
      if (uVar4 - 0x61 < 6) {
        uVar5 = uVar4 - 0x57;
        goto LAB_414e46e6;
      }
    } while (5 < uVar4 - 0x41);
    uVar5 = uVar4 - 0x37;
LAB_414e46e6:
    if (bVar1) {
      pbVar3[-1] = (byte)uVar5;
      pbVar3 = pbVar3 + -1;
      bVar1 = false;
    }
    else {
      bVar1 = true;
      *pbVar3 = *pbVar3 | (byte)(uVar5 << 4);
    }
  } while( true );
}
