// 功能：VehicleSignalModule：解析 VehicleConfig。
// 名称：parseVehicleConfig
// 地址：0x2cbd8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::parseVehicleConfig(char*) */

void VehicleSignalModule::parseVehicleConfig(char *param_1)

{
  byte *in_r1;
  undefined4 in_r3;
  char local_1c [8];

  local_1c[0] = '\0';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  sprintf(local_1c,"%d",(uint)*in_r1,in_r3,param_1);
  property_set("persist.vconf.modelCode",local_1c);
  local_1c[0] = '\0';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  sprintf(local_1c,"%d",in_r1[1] & 7);
  property_set("persist.vconf.language",local_1c);
  return;
}
