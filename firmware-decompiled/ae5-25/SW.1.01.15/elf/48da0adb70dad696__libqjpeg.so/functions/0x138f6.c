// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QMetaObject::cast、jpeg_std_error、jpeg_CreateDecompress、_setjmp，使用字符串 "Description"，并访问全局量 DAT_00012da1，根据条件分支处理。
// 名称：FUN_000138f6
// 地址：0x138f6
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

bool FUN_000138f6(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *local_88;
  undefined4 *local_84;
  QString aQStack_80 [4];
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 *local_70;
  undefined1 auStack_6c [4];
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined *local_54;
  undefined4 local_50;
  undefined *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;

  if (*(int *)(param_1 + 0x438) != 0) {
    return *(int *)(param_1 + 0x438) != 2;
  }
  *(undefined4 *)(param_1 + 0x438) = 2;
  piVar2 = operator_new(0x1024);
  piVar2[2] = (int)&DAT_00012da1;
  piVar2[3] = 0x12e69;
  piVar2[4] = (int)&LAB_00012f06_1;
  piVar2[5] = (int)jpeg_resync_to_restart;
  piVar2[6] = (int)&LAB_00012da2_1;
  piVar2[7] = param_2;
  iVar3 = QMetaObject::cast((QObject *)&QBuffer::staticMetaObject);
  piVar2[0x408] = iVar3;
  *piVar2 = (int)(piVar2 + 8);
  piVar2[1] = 0;
  *(int **)(param_1 + 0x220) = piVar2;
  uVar4 = jpeg_std_error(param_1 + 0x228);
  *(undefined4 *)(param_1 + 0x50) = uVar4;
  *(undefined4 *)(param_1 + 0x228) = 0x12e19;
  *(undefined4 *)(param_1 + 0x230) = 0x12dd1;
  jpeg_CreateDecompress(param_1 + 0x50,0x3e,0x1d0);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x220);
  iVar3 = _setjmp((__jmp_buf_tag *)(param_1 + 0x2b0));
  if (iVar3 != 0) {
    return false;
  }
  iVar3 = param_1 + 0x50;
  jpeg_save_markers(iVar3,0xfe,0xffff);
  jpeg_read_header(iVar3,1);
  jpeg_calc_output_dimensions(iVar3);
  local_60 = *(undefined4 *)(param_1 + 0xc0);
  uStack_5c = *(undefined4 *)(param_1 + 0xc4);
  QVariant::QVariant((QVariant *)&local_48,(QSize *)&local_60);
  local_38 = *(undefined4 *)(param_1 + 8);
  uStack_34 = *(undefined4 *)(param_1 + 0xc);
  local_30 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = local_48;
  *(undefined4 *)(param_1 + 0xc) = uStack_44;
  *(undefined4 *)(param_1 + 0x10) = local_40;
  local_48 = local_38;
  uStack_44 = uStack_34;
  local_40 = local_30;
  QVariant::~QVariant((QVariant *)&local_48);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 0xcc) == 1) {
    uVar4 = 3;
  }
  else {
    if (1 < *(int *)(param_1 + 0xcc) - 3U) goto LAB_00013a28;
    uVar4 = 4;
  }
  *(undefined4 *)(param_1 + 0x18) = uVar4;
LAB_00013a28:
  piVar2 = *(int **)(param_1 + 0x180);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xc4);
  for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (*(char *)(piVar2 + 1) == -2) {
      local_88 = &QArrayData::shared_null;
      local_84 = local_88;
      FUN_000146c6(aQStack_80,piVar2[4],piVar2[3]);
      local_58 = 2;
      local_54 = &DAT_00014d1f;
      iVar3 = QString::indexOf(aQStack_80,2,&DAT_00014d1f,0,1);
      if ((iVar3 == -1) || (iVar5 = QString::indexOf(aQStack_80,0x20,0,1), iVar5 < iVar3)) {
        FUN_000146c6(&local_64,"Description",0xb);
        puVar1 = local_64;
        local_64 = local_88;
        local_88 = puVar1;
        FUN_000146e8(&local_64);
        QString::operator=((QString *)&local_84,aQStack_80);
      }
      else {
        QString::left((int)&local_7c);
        puVar1 = local_7c;
        local_7c = local_88;
        local_88 = puVar1;
        FUN_000146e8(&local_7c);
        QString::mid((int)&local_78,(int)aQStack_80);
        puVar1 = local_78;
        local_78 = local_84;
        local_84 = puVar1;
        FUN_000146e8(&local_78);
      }
      if (*(int *)(*(int *)(param_1 + 0x44) + 4) != 0) {
        local_50 = 2;
        local_4c = &DAT_00014d2e;
        QString::append((QString *)(param_1 + 0x44),2,&DAT_00014d2e);
      }
      local_74 = QString::fromLatin1_helper(": ",2);
      local_70 = local_88;
      FUN_00014660();
      QString::append((QString *)&local_70);
      QString::simplified();
      local_68 = local_70;
      FUN_00014660();
      QString::append((QString *)&local_68);
      QString::append((QString *)(param_1 + 0x44));
      FUN_000146e8((QString *)&local_68);
      FUN_000146e8(auStack_6c);
      FUN_000146e8((QString *)&local_70);
      FUN_000146e8(&local_74);
      FUN_000147ea(param_1 + 0x48,&local_88);
      FUN_000147ea(param_1 + 0x48,&local_84);
      FUN_000146e8(aQStack_80);
      FUN_000146e8(&local_84);
      FUN_000146e8(&local_88);
    }
  }
  *(undefined4 *)(param_1 + 0x438) = 1;
  return true;
}
