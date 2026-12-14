// 功能：从系统属性读取指定索引的已保存 Wi-Fi 配置：读取 persist.sys.wifi<idx> 形如 "SSID/PSK" 的字符串，以 '/' 拆分，把 SSID 与 PSK 分别写入 this+idx*0x20+0x18 与 +0x2c 两个 QString 字段并打印调试日志。
// 名称：get_save_wifi_info_from_sys
// 地址：0x58020
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::get_save_wifi_info_from_sys(int) */

void __thiscall WifiControl::get_save_wifi_info_from_sys(WifiControl *this,int param_1)

{
  QDebug *pQVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 local_178;
  QDebug aQStack_174 [4];
  uint *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  char *local_164;
  char *local_160;
  char *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined2 uStack_130;
  undefined2 uStack_12e;
  undefined2 uStack_12c;
  undefined4 uStack_12a;
  char local_124 [8];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined2 uStack_fc;
  undefined2 uStack_fa;
  undefined2 uStack_f8;
  undefined4 uStack_f6;
  char local_f0 [100];
  char local_8c [104];

  local_f0[0] = '\0';
  local_f0[1] = '\0';
  local_f0[2] = '\0';
  local_f0[3] = '\0';
  memset(local_f0 + 4,0,0x60);
  local_8c[0] = '\0';
  local_8c[1] = '\0';
  local_8c[2] = '\0';
  local_8c[3] = '\0';
  memset(local_8c + 4,0,0x60);
  uStack_150 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_14c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_148 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_134 = 0;
  uStack_130 = (undefined2)uStack_150;
  local_124[0] = '\0';
  local_124[1] = '\0';
  local_124[2] = '\0';
  local_124[3] = '\0';
  local_100 = 0;
  local_144 = 0;
  local_13c = 0;
  local_110 = 0;
  local_108 = 0;
  local_158 = 0;
  local_154 = 0;
  uStack_12e = 0;
  uStack_12c = 0;
  local_124[4] = '\0';
  local_124[5] = '\0';
  local_124[6] = '\0';
  local_124[7] = '\0';
  uStack_fa = 0;
  uStack_f8 = 0;
  uStack_140 = uStack_150;
  uStack_138 = uStack_150;
  uStack_12a = uStack_150;
  uStack_11c = uStack_150;
  uStack_118 = uStack_14c;
  uStack_114 = uStack_148;
  uStack_10c = uStack_150;
  uStack_104 = uStack_150;
  uStack_fc = uStack_130;
  uStack_f6 = uStack_150;
  QString::QString((QString *)&local_178,"");
  if ((uint)param_1 < 3) {
    sprintf(local_8c,"%s%d","persist.sys.wifi",param_1);
    property_get(local_8c,local_f0,&DAT_00064c42);
    local_16c = 1;
    local_168 = 0x1b4;
    local_164 = "wifictrl/wificontrol.cpp";
    local_160 = "void WifiControl::get_save_wifi_info_from_sys(int)";
    local_15c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_170,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b4);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"index ");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug((QDebug *)&local_170);
    local_16c = 1;
    local_168 = 0x1b5;
    local_164 = "wifictrl/wificontrol.cpp";
    local_160 = "void WifiControl::get_save_wifi_info_from_sys(int)";
    local_15c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_174,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b5);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wifistr ");
    sVar2 = strlen(local_f0);
    local_170 = (uint *)QString::fromLatin1_helper(local_f0,sVar2);
    QDebug::operator<<(pQVar1,(QString *)&local_170);
    QString::~QString((QString *)&local_170);
    QDebug::~QDebug(aQStack_174);
    iVar3 = strcmp(local_f0,"exit");
    if (iVar3 == 0) goto LAB_0005810a;
    pcVar4 = strchr(local_f0,0x2f);
    if (pcVar4 != (char *)0x0) {
      sVar2 = strlen(local_f0);
      sVar5 = strlen(pcVar4);
      local_16c = 1;
      local_168 = 0x1ba;
      local_164 = "wifictrl/wificontrol.cpp";
      local_160 = "void WifiControl::get_save_wifi_info_from_sys(int)";
      local_15c = "default";
      sVar2 = sVar2 - sVar5;
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_170,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ba);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"find / in wifistr,offset len: ");
      QDebug::operator<<(pQVar1,sVar2);
      QDebug::~QDebug((QDebug *)&local_170);
      if (0 < (int)sVar2) {
        memcpy(&local_158,local_f0,sVar2);
        local_170 = &QArrayData::shared_null;
        QByteArray::resize((int)&local_170);
        if ((1 < *local_170) || (local_170[3] != 0x10)) {
          if (*local_170 == 0) {
            uVar8 = 2;
          }
          else {
            uVar8 = 0;
          }
          if (*(char *)((int)local_170 + 0xb) < '\0') {
            uVar8 = uVar8 | 1;
          }
          QByteArray::reallocData((QDebug *)&local_170,local_170[1] + 1,uVar8);
        }
        memcpy((void *)(local_170[3] + (int)local_170),local_f0,sVar2);
        pcVar7 = (char *)((int)local_170 + local_170[3]);
        if (pcVar7 == (char *)0x0) {
          uVar8 = 0;
        }
        else {
          for (uVar8 = 0; (local_170[1] != uVar8 && (pcVar7[uVar8] != '\0')); uVar8 = uVar8 + 1) {
          }
        }
        QString::fromUtf8((QString *)&local_16c,pcVar7,uVar8);
        uVar6 = local_16c;
        local_16c = local_178;
        local_178 = uVar6;
        QString::~QString((QString *)&local_16c);
        QByteArray::~QByteArray((QByteArray *)&local_170);
      }
      sVar2 = strlen(pcVar4);
      if (1 < sVar2) {
        local_16c = 1;
        local_168 = 0x1c5;
        local_164 = "wifictrl/wificontrol.cpp";
        local_160 = "void WifiControl::get_save_wifi_info_from_sys(int)";
        local_15c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_170,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1c5);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"strlen(find) > 1,strlen(find):");
        sVar2 = strlen(pcVar4);
        QTextStream::operator<<(*(QTextStream **)pQVar1,sVar2);
        QDebug::maybeSpace(pQVar1);
        QDebug::~QDebug((QDebug *)&local_170);
        sVar2 = strlen(pcVar4);
        pcVar4 = memcpy(local_124,pcVar4 + 1,sVar2 - 1);
        printf("pskstr:%s\n",pcVar4);
      }
    }
    QString::operator=((QString *)(this + param_1 * 0x20 + 0x18),(QString *)&local_178);
    iVar3 = param_1 * 0x20 + 0x2c;
    sVar2 = strlen(local_124);
    uVar6 = QString::fromLatin1_helper(local_124,sVar2);
    local_16c = *(undefined4 *)(this + iVar3);
    *(undefined4 *)(this + iVar3) = uVar6;
    QString::~QString((QString *)&local_16c);
    local_16c = 1;
    local_168 = 0x1cd;
    local_164 = "wifictrl/wificontrol.cpp";
    local_160 = "void WifiControl::get_save_wifi_info_from_sys(int)";
    local_15c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_170,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1cd);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mSsid:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(this + param_1 * 0x20 + 0x18));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"psk");
    QDebug::operator<<(pQVar1,(QString *)(this + iVar3));
  }
  else {
    local_16c = 1;
    local_168 = 0x1ad;
    local_164 = "wifictrl/wificontrol.cpp";
    local_160 = "void WifiControl::get_save_wifi_info_from_sys(int)";
    local_15c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_170,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[wificontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ad);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"index error,");
    QDebug::operator<<(pQVar1,param_1);
  }
  QDebug::~QDebug((QDebug *)&local_170);
LAB_0005810a:
  QString::~QString((QString *)&local_178);
  return;
}
