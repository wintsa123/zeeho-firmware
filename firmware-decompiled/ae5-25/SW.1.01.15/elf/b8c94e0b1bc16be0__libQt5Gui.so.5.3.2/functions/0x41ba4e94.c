// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QTransform、QTransform::type、FUN_41ad6b0a，使用字符串 "QTransform(type="，并访问全局量 PTR_s_TxNone_41bf0630，读写参数对象字段。
// 名称：operator<<
// 地址：0x41ba4e94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QTransform const&) */

int * operator<<(int *param_1,int *param_2,QTransform *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QTextStream *this;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  *(undefined1 *)(iVar3 + 0x14) = 0;
  uVar1 = FUN_41ad6b32(param_2,"QTransform(type=",0,iVar3,param_4);
  iVar3 = QTransform::type(param_3);
  puVar2 = (undefined4 *)FUN_41ad6b32(uVar1,(&PTR_s_TxNone_41bf0630)[iVar3]);
  QTextStream::operator<<((QTextStream *)*puVar2,',');
  uVar1 = FUN_41ad6b0a(puVar2);
  FUN_41ad6b32(uVar1,&DAT_41bd3c89);
  uVar1 = FUN_41b62b9c(*(undefined4 *)param_3);
  FUN_41ad6b32(uVar1,&DAT_41bd0c08);
  uVar1 = FUN_41b62b9c(*(undefined4 *)(param_3 + 4));
  FUN_41ad6b32(uVar1,&DAT_41bd3c8e);
  uVar1 = FUN_41b62b9c(*(undefined4 *)(param_3 + 0x18));
  FUN_41ad6b32(uVar1,&DAT_41bd0c0d);
  uVar1 = FUN_41b62b9c(*(undefined4 *)(param_3 + 8));
  FUN_41ad6b32(uVar1,&DAT_41bd0c12);
  uVar1 = FUN_41b62b9c(*(undefined4 *)(param_3 + 0xc));
  FUN_41ad6b32(uVar1,&DAT_41bd3c93);
  uVar1 = FUN_41b62b9c(*(undefined4 *)(param_3 + 0x1c));
  FUN_41ad6b32(uVar1,&DAT_41bd3c98);
  uVar1 = FUN_41b62b9c(*(undefined4 *)(param_3 + 0x10));
  FUN_41ad6b32(uVar1,&DAT_41bd3c9d);
  uVar1 = FUN_41b62b9c(*(undefined4 *)(param_3 + 0x14));
  FUN_41ad6b32(uVar1,&DAT_41bd3ca2);
  puVar2 = (undefined4 *)FUN_41b62b9c(*(undefined4 *)(param_3 + 0x20));
  QTextStream::operator<<((QTextStream *)*puVar2,')');
  FUN_41ad6b0a(puVar2);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar4 = *param_2;
  iVar3 = *(int *)(iVar4 + 0xc);
  *param_1 = iVar4;
  *(int *)(iVar4 + 0xc) = iVar3 + 1;
  return param_1;
}
