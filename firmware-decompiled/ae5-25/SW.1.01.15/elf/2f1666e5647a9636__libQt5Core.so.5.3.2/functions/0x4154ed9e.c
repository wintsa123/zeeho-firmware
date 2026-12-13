// 功能：QBuffer：写入 数据。
// 名称：writeData
// 地址：0x4154ed9e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::writeData(char const*, long long) */

longlong QBuffer::writeData(char *param_1,longlong param_2)

{
  int iVar1;
  void *in_r1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint local_3c;
  uint uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar5 = *(int *)(param_1 + 4);
  iVar1 = (**(code **)(*(int *)param_1 + 0x3c))();
  iVar2 = *(int *)(*(int *)*(QByteArray **)(iVar5 + 0x80) + 4);
  iVar1 = ((size_t)param_2 - iVar2) + iVar1;
  if ((iVar1 < 1) ||
     (iVar1 = iVar1 + iVar2, QByteArray::resize(*(QByteArray **)(iVar5 + 0x80),iVar1),
     *(int *)(**(int **)(iVar5 + 0x80) + 4) == iVar1)) {
    piVar6 = *(int **)(iVar5 + 0x80);
    puVar4 = (uint *)*piVar6;
    if ((1 < *puVar4) || (puVar4[3] != 0x10)) {
      if (*puVar4 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 0;
      }
      if (*(char *)((int)puVar4 + 0xb) < '\0') {
        uVar3 = uVar3 | 1;
      }
      QByteArray::reallocData(piVar6,puVar4[1] + 1,uVar3);
    }
    iVar7 = *piVar6;
    iVar2 = *(int *)(iVar7 + 0xc);
    iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
    memcpy((void *)(iVar1 + iVar2 + iVar7),in_r1,(size_t)param_2);
    *(longlong *)(iVar5 + 0x88) = param_2 + *(longlong *)(iVar5 + 0x88);
    if (((*(int *)(iVar5 + 0x90) != 0) && (*(char *)(iVar5 + 0x94) == '\0')) &&
       (local_3c = *(byte *)(*(int *)(param_1 + 4) + 0x10) & 2,
       (*(byte *)(*(int *)(param_1 + 4) + 0x10) & 2) == 0)) {
      *(undefined1 *)(iVar5 + 0x94) = 1;
      uStack_38 = local_3c;
      QMetaObject::invokeMethod
                (param_1,"_q_emitSignals",2,local_3c,local_3c,local_3c,local_3c,local_3c,local_3c,
                 local_3c,local_3c,local_3c,local_3c,local_3c,local_3c,local_3c,local_3c,local_3c,
                 local_3c,local_3c,local_3c,local_3c,local_3c,local_3c,local_3c);
    }
  }
  else {
    local_3c = 1;
    uStack_38 = 0x1af;
    param_2 = -1;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qbuffer.cpp";
    local_30 = "virtual qint64 QBuffer::writeData(const char*, qint64)";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QBuffer::writeData: Memory allocation error");
  }
  return param_2;
}
