// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::split、FUN_00012a28、QString::startsWith、QString::mid、QString::toInt，使用字符串 "keymap="，并访问全局量 LAB_00013e60，根据条件分支处理。
// 名称：FUN_00013da8
// 地址：0x13da8
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void * FUN_00013da8(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  QString *pQVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  char *pcVar6;
  undefined4 uVar7;
  int local_70;
  int local_6c;
  int local_64;
  int local_60;
  undefined4 *local_50;
  undefined1 auStack_4c [4];
  int local_48;
  undefined4 *local_44;
  char *local_40;
  int local_3c;
  int local_38;
  QString *local_34;
  QString *local_30;
  char *local_2c;

  uVar7 = 0;
  local_50 = &QArrayData::shared_null;
  QString::split(auStack_4c,param_2,0x3a,0,1);
  FUN_00012a28((QChar *)&local_3c,auStack_4c);
  local_64 = 0;
  local_60 = 0;
  local_30 = (QString *)(local_3c + 0x10 + *(int *)(local_3c + 0xc) * 4);
  local_70 = 400;
  local_6c = 0x50;
  for (local_34 = (QString *)(local_3c + 0x10 + *(int *)(local_3c + 8) * 4); pQVar2 = local_34,
      local_38 = 1, local_34 != local_30; local_34 = local_34 + 4) {
    local_38 = 1;
    do {
      local_44 = (undefined4 *)0x7;
      local_40 = "keymap=";
      iVar3 = QString::startsWith(pQVar2,7,"keymap=",1);
      if (iVar3 == 0) {
        local_44 = (undefined4 *)0xb;
        local_40 = "disable-zap";
        iVar3 = QString::operator==(pQVar2,0xb,"disable-zap");
        if (iVar3 == 0) {
          local_44 = (undefined4 *)0xe;
          local_40 = "enable-compose";
          iVar3 = QString::operator==(pQVar2,0xe,"enable-compose");
          if (iVar3 == 0) {
            local_44 = (undefined4 *)0xd;
            local_40 = "repeat-delay=";
            iVar3 = QString::startsWith(pQVar2,0xd,"repeat-delay=",1);
            if (iVar3 == 0) {
              local_44 = (undefined4 *)0xc;
              local_40 = "repeat-rate=";
              iVar3 = QString::startsWith(pQVar2,0xc,"repeat-rate=",1);
              if (iVar3 == 0) {
                local_44 = (undefined4 *)0x5;
                local_40 = "grab=";
                iVar3 = QString::startsWith(pQVar2,5,"grab=",1);
                if (iVar3 == 0) goto LAB_00013e60;
                QString::mid((int)&local_44,(int)pQVar2);
                uVar7 = QString::toInt((bool *)&local_44,0);
              }
              else {
                QString::mid((int)&local_44,(int)pQVar2);
                local_6c = QString::toInt((bool *)&local_44,0);
              }
            }
            else {
              QString::mid((int)&local_44,(int)pQVar2);
              local_70 = QString::toInt((bool *)&local_44,0);
            }
            goto LAB_00013e5a;
          }
          local_60 = iVar3;
        }
        else {
          local_64 = iVar3;
        }
      }
      else {
        QString::mid((int)&local_44,(int)pQVar2);
        puVar1 = local_44;
        local_44 = local_50;
        local_50 = puVar1;
LAB_00013e5a:
        FUN_000129f2(&local_44);
      }
LAB_00013e60:
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  FUN_00012a12((QChar *)&local_3c);
  QString::toLocal8Bit_helper((QChar *)&local_3c,*(int *)(*param_1 + 0xc) + *param_1);
  pcVar6 = (char *)(local_3c + *(int *)(local_3c + 0xc));
  do {
    iVar3 = open64(pcVar6,0x80800,0);
    if (iVar3 != -1) {
      fcntl(iVar3,2,1);
      break;
    }
    piVar4 = __errno_location();
  } while (*piVar4 == 4);
  FUN_000129a0((QChar *)&local_3c);
  if (iVar3 < 0) {
    local_3c = 1;
    local_38 = 0x8c;
    local_34 = (QString *)0x14864;
    local_30 = (QString *)0x14a65;
    local_2c = "default";
    local_48 = *param_1;
    FUN_00012938();
    FUN_00014098(&local_44,&local_48);
    iVar3 = (int)local_44 + local_44[3];
    piVar4 = __errno_location();
    pcVar6 = strerror(*piVar4);
    pvVar5 = (void *)0x0;
    QMessageLogger::warning
              ((char *)&local_3c,"Cannot open keyboard input device \'%s\': %s",iVar3,pcVar6);
    FUN_000129a0(&local_44);
    FUN_000129f2(&local_48);
  }
  else {
    ioctl(iVar3,0x40044590,uVar7);
    if ((0 < local_70) && (0 < local_6c)) {
      local_3c = local_70;
      local_38 = local_6c;
      ioctl(iVar3,0x40084503,(QChar *)&local_3c);
    }
    pvVar5 = operator_new(0x2c);
    FUN_00013cd0(pvVar5,param_1,iVar3,local_64,local_60,&local_50);
  }
  FUN_00012a12(auStack_4c);
  FUN_000129f2(&local_50);
  return pvVar5;
}
