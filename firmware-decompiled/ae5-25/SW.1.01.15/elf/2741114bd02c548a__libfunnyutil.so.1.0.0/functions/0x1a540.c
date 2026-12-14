// 功能：实现 getID3Pic：查询、读取或获取所需数据；调用 QFunnyPlayerSessionPrivate::getID3Pic、QMessageLogger::debug、s、QImage::QImage、QFunnyMetaDataSession::updateID3Pic，使用字符串 "qfunnyplayersession.cpp"，并访问全局量 LAB_0001a5e6，根据条件分支处理。
// 名称：getID3Pic
// 地址：0x1a540
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSessionPrivate::getID3Pic() */

void QFunnyPlayerSessionPrivate::getID3Pic(void)

{
  QPaintDevice *in_r0;
  int in_r1;
  char *pcVar1;
  QImage aQStack_4c [12];
  undefined4 local_40;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_34 = "qfunnyplayersession.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = -10;
  local_3c[5] = '\x02';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_30 = "QImage QFunnyPlayerSessionPrivate::getID3Pic()";
  local_2c = "default";
  QMessageLogger::debug(local_3c,"V/FPSession %s(%d) called");
  QImage::QImage(aQStack_4c);
  if (*(int *)(in_r1 + 0x48) == 0) {
    pcVar1 = "D/FPSession %s(%d):updateID3Pic audioAttribute is null";
    local_3c[4] = -4;
    local_3c[5] = '\x02';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
  }
  else {
    if (*(int *)(*(int *)(in_r1 + 0x48) + 0x20) != 0) {
      QFunnyMetaDataSession::updateID3Pic();
      goto LAB_0001a5e6;
    }
    pcVar1 = "D/FPSession %s(%d):updateID3Pic audioAttribute id3info is null";
    local_3c[4] = '\x02';
    local_3c[5] = '\x03';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
  }
  local_2c = "default";
  local_30 = "QImage QFunnyPlayerSessionPrivate::getID3Pic()";
  local_34 = "qfunnyplayersession.cpp";
  local_3c[0] = '\x01';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  QMessageLogger::debug(local_3c,pcVar1,"getID3Pic");
  QPaintDevice::QPaintDevice(in_r0);
  *(code **)in_r0 = __aeabi_unwind_cpp_pr1;
  *(undefined4 *)(in_r0 + 0xc) = local_40;
  local_40 = 0;
LAB_0001a5e6:
  QImage::~QImage(aQStack_4c);
  return;
}
