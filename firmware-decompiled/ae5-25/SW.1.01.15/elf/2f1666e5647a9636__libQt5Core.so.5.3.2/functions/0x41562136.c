// 功能：实现 qUnregisterResourceData：清理、释放相关资源或注销对象；调用 FUN_41560d0e、FUN_414de02c、FUN_41560c7c、FUN_4156284a、FUN_41562854，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：qUnregisterResourceData
// 地址：0x41562136
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qUnregisterResourceData(int, unsigned char const*, unsigned char const*, unsigned char const*) */

int qUnregisterResourceData(int param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  QListData *this;
  int iVar4;
  uchar *puStack_24;

  puStack_24 = param_2;
  uVar1 = FUN_41560d0e();
  FUN_414de02c(&puStack_24,uVar1);
  iVar4 = 0;
  if ((param_1 == 1) && (iVar2 = FUN_41560c7c(), iVar2 != 0)) {
    while( true ) {
      FUN_41560c7c();
      iVar2 = FUN_4156284a();
      if (iVar2 <= iVar4) break;
      uVar1 = FUN_41560c7c();
      piVar3 = (int *)FUN_41562854(uVar1,iVar4);
      iVar2 = *piVar3;
      if (((param_2 == *(uchar **)(iVar2 + 4)) && (param_3 == *(uchar **)(iVar2 + 8))) &&
         (param_4 == *(uchar **)(iVar2 + 0xc))) {
        this = (QListData *)FUN_41560c7c();
        FUN_41562b46();
        piVar3 = *(int **)(*(int *)this + (*(int *)(*(int *)this + 8) + iVar4) * 4 + 0x10);
        QListData::remove(this,iVar4);
        iVar2 = FUN_414d552c(piVar3 + 4);
        if ((iVar2 == 0) && (piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
      }
      else {
        iVar4 = iVar4 + 1;
      }
    }
    iVar4 = 1;
  }
  FUN_41560bfa(&puStack_24);
  return iVar4;
}
