// 功能：QIODevice：读取 Line。
// 名称：readLine
// 地址：0x415591c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::readLine(char*, long long) */

longlong QIODevice::readLine(char *param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;
  void *in_r1;
  uint uVar5;
  int iVar6;
  void *__s;
  int iVar7;
  int iVar8;
  longlong lVar9;
  size_t local_48;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar8 = *(int *)(param_1 + 4);
  if ((int)((ulonglong)param_2 >> 0x20) < (int)(uint)((uint)param_2 < 2)) {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = 'D';
    local_3c[5] = '\x04';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
    local_30 = "qint64 QIODevice::readLine(char*, qint64)";
    local_2c = "default";
    QMessageLogger::warning(local_3c,"QIODevice::readLine: Called with maxSize < 2");
    return -1;
  }
  iVar2 = FUN_41559b90(iVar8);
  sVar3 = *(size_t *)(iVar8 + 0x48);
  local_48 = (size_t)(param_2 + -1);
  if (sVar3 != 0) {
    __s = *(void **)(iVar8 + 0x4c);
    if ((int)sVar3 <= (int)local_48) {
      local_48 = sVar3;
    }
    pvVar4 = memchr(__s,10,local_48);
    if (pvVar4 != (void *)0x0) {
      local_48 = (int)pvVar4 + (1 - (int)__s);
    }
    memcpy(in_r1,__s,local_48);
    iVar7 = (int)local_48 >> 0x1f;
    iVar6 = *(int *)(iVar8 + 0x48) - local_48;
    *(int *)(iVar8 + 0x48) = iVar6;
    *(size_t *)(iVar8 + 0x4c) = *(int *)(iVar8 + 0x4c) + local_48;
    if (iVar6 == 0) {
      (**(code **)(*(int *)param_1 + 100))(param_1,in_r1,0,0);
    }
    if (iVar2 == 0) {
      uVar5 = *(uint *)(iVar8 + 0x58);
      *(uint *)(iVar8 + 0x58) = uVar5 + local_48;
      *(uint *)(iVar8 + 0x5c) = *(int *)(iVar8 + 0x5c) + iVar7 + (uint)CARRY4(uVar5,local_48);
    }
    if (local_48 != 0) {
      if (*(char *)((int)in_r1 + (local_48 - 1)) == '\n') {
        sVar3 = local_48;
        if (((*(int *)(iVar8 + 0x40) << 0x1b < 0) && ((int)(uint)(local_48 < 2) <= iVar7)) &&
           (*(char *)((int)in_r1 + (local_48 - 2)) == '\r')) {
          sVar3 = local_48 - 1;
          iVar7 = iVar7 + -1 + (uint)(local_48 != 0);
          *(undefined1 *)((int)in_r1 + (local_48 - 2)) = 10;
        }
        *(undefined1 *)((int)in_r1 + sVar3) = 0;
        return CONCAT44(iVar7,sVar3);
      }
      goto LAB_415592d8;
    }
  }
  local_48 = 0;
  iVar7 = 0;
LAB_415592d8:
  lVar1 = CONCAT44(iVar7,local_48);
  if (((*(int *)(iVar8 + 0x5c) == *(int *)(iVar8 + 100) &&
        *(int *)(iVar8 + 0x58) == *(int *)(iVar8 + 0x60)) || (iVar2 != 0)) ||
     (iVar6 = (**(code **)(*(int *)param_1 + 0x44))(param_1), iVar6 != 0)) {
    *(undefined1 *)(iVar8 + 0x78) = 0;
    lVar9 = (param_2 + -1) - lVar1;
    lVar9 = (**(code **)(*(int *)param_1 + 0x68))
                      (param_1,(undefined1 *)((int)in_r1 + local_48),(int)lVar9,
                       (int)((ulonglong)lVar9 >> 0x20));
    if (-1 < lVar9) {
      lVar1 = lVar9 + lVar1;
      uVar5 = (uint)lVar1;
      iVar6 = (int)((ulonglong)lVar1 >> 0x20);
      if ((*(char *)(iVar8 + 0x78) == '\0') && (iVar2 == 0)) {
        *(undefined8 *)(iVar8 + 0x60) = 0xff;
        *(longlong *)(iVar8 + 0x58) = lVar9 + *(longlong *)(iVar8 + 0x58);
      }
      *(undefined1 *)((int)in_r1 + uVar5) = 0;
      if (-1 < *(int *)(iVar8 + 0x40) << 0x1b) {
        return lVar1;
      }
      if (iVar6 < (int)(uint)(uVar5 < 2)) {
        return lVar1;
      }
      if (*(char *)((int)in_r1 + (uVar5 - 1)) != '\n') {
        return lVar1;
      }
      if (*(char *)((int)in_r1 + (uVar5 - 2)) == '\r') {
        *(undefined1 *)((int)in_r1 + (uVar5 - 2)) = 10;
        *(undefined1 *)((int)in_r1 + (uVar5 - 1)) = 0;
        return CONCAT44(iVar6 + -1 + (uint)(uVar5 != 0),uVar5 - 1);
      }
      return lVar1;
    }
    *(undefined1 *)((int)in_r1 + local_48) = 0;
    if (local_48 != 0 || iVar7 != 0) {
      return lVar1;
    }
  }
  return -1;
}
