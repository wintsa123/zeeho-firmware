// 功能：实现 operator<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_4150c89e，返回处理结果。
// 名称：operator<
// 地址：0x4150d022
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QString const&, QString const&) */

uint operator<(QString *param_1,QString *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = *(int *)param_1;
  iVar3 = *(int *)param_2;
  uVar2 = FUN_4150c89e(iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),
                       iVar3 + *(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4));
  return uVar2 >> 0x1f;
}
