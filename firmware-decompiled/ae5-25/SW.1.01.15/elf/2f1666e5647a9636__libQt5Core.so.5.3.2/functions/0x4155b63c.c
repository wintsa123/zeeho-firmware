// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QProcessEnvironment::remove、FUN_4155cc6c、FUN_4155ce50、FUN_4155cb5a、FUN_4155cf08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：remove
// 地址：0x4155b63c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::remove(QString const&) */

void __thiscall QProcessEnvironment::remove(QProcessEnvironment *this,QString *param_1)

{
  int *piVar1;
  int iVar2;
  QHashData *this_00;
  int iVar3;
  int iVar4;
  int *piVar5;
  QProcessEnvironment *pQStack_28;
  QString *pQStack_24;

  pQStack_28 = this;
  pQStack_24 = param_1;
  FUN_4155cc6c();
  if (*(int *)this != 0) {
    FUN_4155cc6c(this);
    FUN_4155cc6c(this);
    iVar3 = *(int *)this;
    FUN_4155cc6c(this);
    FUN_4155ce50(&pQStack_28,*(undefined4 *)this,param_1);
    if (*(int *)(*(int *)(iVar3 + 4) + 0xc) != 0) {
      FUN_4155cb5a(iVar3 + 4);
      piVar1 = (int *)FUN_4155cf08(iVar3 + 4,&pQStack_28,0);
      if (*piVar1 != *(int *)(iVar3 + 4)) {
        do {
          piVar5 = (int *)*piVar1;
          iVar4 = *piVar5;
          if (iVar4 == *(int *)(iVar3 + 4)) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_414d7b48(iVar4 + 8,piVar5 + 2);
          }
          FUN_4155c96c(piVar5 + 4);
          FUN_414d7bbc(piVar5 + 2);
          QHashData::freeNode(*(QHashData **)(iVar3 + 4),piVar5);
          *piVar1 = iVar4;
          this_00 = *(QHashData **)(iVar3 + 4);
          iVar4 = *(int *)(this_00 + 0xc);
          *(int *)(this_00 + 0xc) = iVar4 + -1;
        } while (iVar2 != 0);
        if (iVar4 + -1 <= *(int *)(this_00 + 0x18) >> 3) {
          iVar3 = (int)*(short *)(this_00 + 0x14);
          if (iVar3 < *(short *)(this_00 + 0x16)) {
            iVar4 = *(short *)(this_00 + 0x16) + -2;
            if (iVar3 < iVar4) {
              iVar3 = iVar4;
            }
            QHashData::rehash(this_00,iVar3);
          }
        }
      }
    }
    FUN_414d7bbc(&pQStack_28);
  }
  return;
}
