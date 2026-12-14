// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QDateTime::detach、operator_new、QTimeZone::QTimeZone、FUN_414f55b6、FUN_414d552c，根据条件分支处理，返回处理结果。
// 名称：detach
// 地址：0x414f42da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::detach() */

void __thiscall QDateTime::detach(QDateTime *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;

  if ((*(int **)this == (int *)0x0) || (**(int **)this == 1)) {
    return;
  }
  puVar1 = operator_new(0x20);
  iVar3 = *(int *)this;
  *puVar1 = 0;
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  puVar1[2] = *(undefined4 *)(iVar3 + 8);
  puVar1[3] = uVar2;
  puVar1[4] = *(undefined4 *)(iVar3 + 0x10);
  puVar1[5] = *(undefined4 *)(iVar3 + 0x14);
  QTimeZone::QTimeZone((QTimeZone *)(puVar1 + 6),(QTimeZone *)(iVar3 + 0x18));
  puVar1[7] = *(undefined4 *)(iVar3 + 0x1c);
  FUN_414f55b6(puVar1);
  iVar3 = FUN_414d552c(*(undefined4 *)this);
  if ((iVar3 == 0) && (pvVar4 = *(void **)this, pvVar4 != (void *)0x0)) {
    QTimeZone::~QTimeZone((QTimeZone *)((int)pvVar4 + 0x18));
    operator_delete(pvVar4);
  }
  *(undefined4 **)this = puVar1;
  return;
}
