// 功能：将 +0x239 至 +0x24c 的骑行彩蛋缓存按五个字复制到返回缓冲，伪代码的 in_r0 指向输出。
// 名称：mcucom_get_ride_eggs_info
// 地址：0x5907c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_ride_eggs_info() */

void MCUCOMModule::mcucom_get_ride_eggs_info(void)

{
  undefined4 *in_r0;
  QDebug *pQVar1;
  int in_r1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x18d6;
  local_1c = "mcucommodule.cpp";
  local_18 = "Ride_Eggs MCUCOMModule::mcucom_get_ride_eggs_info()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  QDebug::operator<<(pQVar1,"mcucom_get_ride_eggs_info");
  QDebug::~QDebug(aQStack_28);
  puVar2 = (undefined4 *)(in_r1 + 0x239);
  do {
    puVar3 = puVar2 + 1;
    *in_r0 = *puVar2;
    in_r0 = in_r0 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)(in_r1 + 0x24d));
  return;
}
