// 功能：功能未能确认；可见对 sscanf、ecLog 的调用。
// 名称：string2stat
// 地址：0xf7e00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::string2stat(std::__cxx11::string const&, CarbitECSDK::RVMirror::RvStat&)
    */

undefined4 __thiscall
CarbitECSDK::RVMirror::string2stat(RVMirror *this,string *param_1,RvStat *param_2)

{
  int iVar1;

  iVar1 = sscanf(*(char **)param_1,"[%u][%u,%u][%u,%u]\r\r",(uint *)param_2,(uint *)(param_2 + 4),
                 (uint *)(param_2 + 8),(uint *)(param_2 + 0xc),(uint *)(param_2 + 0x10));
  if ((iVar1 == 5) ||
     (iVar1 = sscanf(*(char **)param_1,"%*[^[][%u][%u,%u][%u,%u]\r\r",param_2,param_2 + 4,
                     param_2 + 8,param_2 + 0xc,param_2 + 0x10), iVar1 == 5)) {
    return 0;
  }
  ecLog(1,4,"ERROR","[RVMirror]string2stat: failed to parse stat, %s",*(undefined4 *)param_1);
  return 0xfffffffd;
}
