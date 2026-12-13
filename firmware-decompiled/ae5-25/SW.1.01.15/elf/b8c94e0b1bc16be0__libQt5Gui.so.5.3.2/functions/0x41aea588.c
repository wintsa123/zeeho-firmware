// 功能：功能未能确认；可见对 QByteArray::number、QArrayData::deallocate 的调用。
// 名称：FUN_41aea588
// 地址：0x41aea588
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41aea588(undefined4 param_1,int *param_2,uint *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  QArrayData *local_2c [2];

  uVar5 = 0;
  uVar1 = *(undefined1 *)(*param_2 + 0x14);
  *(undefined1 *)(*param_2 + 0x14) = 0;
  FUN_41ad6b32(param_2,"QFlags(");
  bVar4 = false;
  do {
    uVar6 = 1 << (uVar5 & 0xff);
    if (((uVar6 & ~*param_3) == 0) && ((uVar6 != 0 || (*param_3 == 0)))) {
      if (bVar4) {
        *(undefined1 *)(*param_2 + 0x14) = 0;
        FUN_41ade9a8(param_2,0x7c);
      }
      *(undefined1 *)(*param_2 + 0x14) = 0;
      uVar2 = FUN_41ad6b32(param_2,&DAT_41bc4dd9);
      QByteArray::number((int)local_2c,uVar6);
      FUN_41ad6b32(uVar2,local_2c[0] + *(int *)(local_2c[0] + 0xc));
      iVar3 = FUN_41ad6ab4(local_2c[0]);
      if (iVar3 == 0) {
        QArrayData::deallocate(local_2c[0],1,4);
      }
      bVar4 = true;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x20);
  FUN_41ade9a8(param_2,0x29);
  *(undefined1 *)(*param_2 + 0x14) = uVar1;
  uVar2 = FUN_41ad6b0a(param_2);
  FUN_41ad6afe(param_1,uVar2);
  return param_1;
}
