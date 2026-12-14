// 功能：实现 result：处理相关业务逻辑；调用 QMessageAuthenticationCode::result、FUN_4150530c、QCryptographicHash::result、FUN_41501df0、QCryptographicHash::QCryptographicHash，操作全局量 DAT_4161f439，根据条件分支处理，包含循环遍历。
// 名称：result
// 地址：0x41505452
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageAuthenticationCode::result() const */

void QMessageAuthenticationCode::result(void)

{
  int *in_r0;
  int *in_r1;
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  QByteArray aQStack_13c [4];
  QCryptographicHash aQStack_138 [4];
  undefined4 local_134;
  undefined1 auStack_130 [4];
  int local_12c;
  char *local_128;

  iVar1 = *(int *)(*in_r1 + 4);
  if (*(int *)(iVar1 + 4) == 0) {
    FUN_4150530c();
    if (*(uint *)(*in_r1 + 0xc) < 0xb) {
      uVar5 = (uint)(byte)(&DAT_4161f439)[*(uint *)(*in_r1 + 0xc)];
    }
    else {
      uVar5 = 0;
    }
    QCryptographicHash::result();
    FUN_41501df0(auStack_130,uVar5);
    pbVar2 = (byte *)(*(int *)*in_r1 + *(int *)(*(int *)*in_r1 + 0xc));
    for (uVar4 = 0; uVar4 != uVar5; uVar4 = uVar4 + 1) {
      local_128[uVar4] = *pbVar2 ^ 0x5c;
      pbVar2 = pbVar2 + 1;
    }
    QCryptographicHash::QCryptographicHash(aQStack_138,*(undefined4 *)(*in_r1 + 0xc));
    QCryptographicHash::addData(aQStack_138,local_128,local_12c);
    QCryptographicHash::addData(aQStack_138,aQStack_13c);
    iVar1 = *in_r1;
    QCryptographicHash::result();
    uVar3 = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 4) = local_134;
    local_134 = uVar3;
    FUN_414d7bbc(&local_134);
    *in_r0 = *(int *)(*in_r1 + 4);
    FUN_414d5462();
    QCryptographicHash::~QCryptographicHash(aQStack_138);
    FUN_41501e1e(auStack_130);
    FUN_414d7bbc(aQStack_13c);
  }
  else {
    *in_r0 = iVar1;
    FUN_414d5462(iVar1);
  }
  return;
}
