// 功能：根据海外标记 this[8] 与区域编号 this+0x2c 选择 AWS S3 端点、区域与桶名，随后以 QThread::start(this, 7) 启动日志上传线程。
// 名称：uploadLog
// 地址：0x3262c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::uploadLog() */

void __thiscall logctrl::uploadLog(logctrl *this)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (this[8] != (logctrl)0x0) {
    iVar2 = *(int *)(this + 0x2c);
    if (iVar2 == 2) {
      *(char **)(this + 0xc) = "https://xjp-yf2bota.s3.ap-southeast-1.amazonaws.com";
      *(char **)(this + 0x10) = "ap-southeast-1";
      pcVar3 = "xjp-yf2bota";
    }
    else if (iVar2 == 3) {
      *(char **)(this + 0xc) = "https://arl-yf2bota.s3.eu-west-1.amazonaws.com";
      *(char **)(this + 0x10) = "eu-west-1";
      pcVar3 = "arl-yf2bota";
    }
    else {
      if (iVar2 != 4) {
        this[8] = (logctrl)0x0;
        goto LAB_0003264e;
      }
      *(char **)(this + 0xc) = "https://fjny-yf2bota.s3.amazonaws.com";
      *(char **)(this + 0x10) = "us-east-1";
      pcVar3 = "fjny-yf2bota";
    }
    *(char **)(this + 0x14) = pcVar3;
  }
LAB_0003264e:
  local_24 = 1;
  uStack_20 = 0x125;
  local_1c = "logctrl/logctrl.cpp";
  local_18 = "void logctrl::uploadLog()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"isOverseas");
  QDebug::operator<<(pQVar1,(bool)this[8]);
  QDebug::~QDebug(aQStack_28);
  QThread::start(this,7);
  return;
}
