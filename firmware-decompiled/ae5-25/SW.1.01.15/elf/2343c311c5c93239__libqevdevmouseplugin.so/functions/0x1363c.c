// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::split、FUN_0001282e、QString::startsWith、QString::mid、QString::toInt，使用字符串 "nocompress"，并访问全局量 LAB_000136fc，根据条件分支处理。
// 名称：FUN_0001363c
// 地址：0x1363c
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void * FUN_0001363c(int *param_1,undefined4 param_2)

{
  QString *pQVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_4c [4];
  int local_48;
  int local_44;
  char *local_40;
  int local_3c;
  int local_38;
  QString *local_34;
  QString *local_30;
  char *local_2c;

  QString::split(auStack_4c,param_2,0x3a,0,1);
  FUN_0001282e((QChar *)&local_3c,auStack_4c);
  local_68 = 0;
  local_64 = 1;
  local_60 = 0;
  local_30 = (QString *)(local_3c + 0x10 + *(int *)(local_3c + 0xc) * 4);
  for (local_34 = (QString *)(local_3c + 0x10 + *(int *)(local_3c + 8) * 4); pQVar1 = local_34,
      local_38 = 1, local_34 != local_30; local_34 = local_34 + 4) {
    local_38 = 1;
    do {
      local_44 = 10;
      local_40 = "nocompress";
      iVar2 = QString::operator==(pQVar1,10,"nocompress");
      if (iVar2 == 0) {
        local_44 = 9;
        local_40 = "dejitter=";
        iVar2 = QString::startsWith(pQVar1,9,"dejitter=",1);
        if (iVar2 == 0) {
          local_44 = 5;
          local_40 = "grab=";
          iVar2 = QString::startsWith(pQVar1,5,"grab=",1);
          if (iVar2 == 0) goto LAB_000136fc;
          QString::mid((int)&local_44,(int)pQVar1);
          local_68 = QString::toInt((bool *)&local_44,0);
        }
        else {
          QString::mid((int)&local_44,(int)pQVar1);
          local_60 = QString::toInt((bool *)&local_44,0);
        }
        FUN_000127f8(&local_44);
      }
      else {
        local_64 = 0;
      }
LAB_000136fc:
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  FUN_00012818((QChar *)&local_3c);
  QString::toLocal8Bit_helper((QChar *)&local_3c,*(int *)(*param_1 + 0xc) + *param_1);
  pcVar5 = (char *)(local_3c + *(int *)(local_3c + 0xc));
  do {
    iVar2 = open64(pcVar5,0x80800,0);
    if (iVar2 != -1) {
      fcntl(iVar2,2,1);
      break;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  FUN_0001384c((QChar *)&local_3c);
  if (iVar2 < 0) {
    local_3c = 1;
    local_38 = 0x5b;
    local_48 = *param_1;
    local_34 = (QString *)0x141cd;
    local_30 = (QString *)0x142c3;
    local_2c = "default";
    FUN_00012790();
    QString::toLocal8Bit_helper((QChar *)&local_44,*(int *)(local_48 + 0xc) + local_48);
    iVar2 = *(int *)(local_44 + 0xc) + local_44;
    piVar3 = __errno_location();
    pcVar5 = strerror(*piVar3);
    pvVar4 = (void *)0x0;
    QMessageLogger::warning
              ((char *)&local_3c,"Cannot open mouse input device \'%s\': %s",iVar2,pcVar5);
    FUN_0001384c((QChar *)&local_44);
    FUN_000127f8(&local_48);
  }
  else {
    ioctl(iVar2,0x40044590,local_68);
    pvVar4 = operator_new(0x34);
    FUN_000132fc(pvVar4,param_1,iVar2,local_64,local_60);
  }
  FUN_00012818(auStack_4c);
  return pvVar4;
}
