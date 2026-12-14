// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QPen、QPen::width、FUN_41ad6b1e，使用字符串 "QPen("，并访问全局量 DAT_41bfa690，读写参数对象字段。
// 名称：operator<<
// 地址：0x41b99470
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPen const&) */

int * operator<<(int *param_1,int *param_2,QPen *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  QTextStream *this;
  int iVar5;
  QBrush aQStack_5c [4];
  int local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  int local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_44[0] = DAT_41bfa690;
  local_44[1] = DAT_41bfa694;
  local_44[2] = DAT_41bfa698;
  local_44[3] = DAT_41bfa69c;
  local_34 = DAT_41bfa6a0;
  uStack_30 = DAT_41bfa6a4;
  uStack_2c = DAT_41bfa6a8;
  *(undefined1 *)(*param_2 + 0x14) = 0;
  uVar1 = FUN_41ad6b32(param_2,"QPen(");
  uVar2 = QPen::width(param_3);
  uVar1 = FUN_41ad6b1e(uVar1,uVar2);
  piVar3 = (int *)FUN_41ade9a8(uVar1,0x2c);
  local_58 = *piVar3;
  *(int *)(local_58 + 0xc) = *(int *)(local_58 + 0xc) + 1;
  QPen::brush();
  operator<<(auStack_54,&local_58,aQStack_5c);
  uVar1 = FUN_41ade9a8(auStack_54,0x2c);
  iVar4 = QPen::style(param_3);
  uVar1 = FUN_41ad6b32(uVar1,local_44[iVar4]);
  uVar1 = FUN_41ade9a8(uVar1,0x2c);
  uVar2 = QPen::capStyle(param_3);
  uVar1 = FUN_41ad6b1e(uVar1,uVar2);
  uVar1 = FUN_41ade9a8(uVar1,0x2c);
  uVar2 = QPen::joinStyle(param_3);
  uVar1 = FUN_41ad6b1e(uVar1,uVar2);
  piVar3 = (int *)FUN_41ade9a8(uVar1,0x2c);
  local_4c = *piVar3;
  *(int *)(local_4c + 0xc) = *(int *)(local_4c + 0xc) + 1;
  QPen::dashPattern();
  FUN_41b996a8(auStack_48,&local_4c,auStack_50);
  uVar1 = FUN_41ade9a8(auStack_48,0x2c);
  QPen::dashOffset(param_3);
  uVar1 = FUN_41b62b9c(uVar1);
  uVar1 = FUN_41ade9a8(uVar1,0x2c);
  QPen::miterLimit(param_3);
  uVar1 = FUN_41b62b9c(uVar1);
  FUN_41ade9a8(uVar1,0x29);
  FUN_41ad6ecc(auStack_48);
  FUN_41b7ca10(auStack_50);
  FUN_41ad6ecc(&local_4c);
  FUN_41ad6ecc(auStack_54);
  QBrush::~QBrush(aQStack_5c);
  FUN_41ad6ecc(&local_58);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar5 = *param_2;
  iVar4 = *(int *)(iVar5 + 0xc);
  *param_1 = iVar5;
  *(int *)(iVar5 + 0xc) = iVar4 + 1;
  return param_1;
}
