// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、PropertyGet、strlen、std::__cxx11::string::_M_replace、FUN_0003a7c0，使用字符串 "setting.dirs.customize"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00024020
// 地址：0x24020
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00024020(undefined4 *param_1,uint param_2)

{
  int iVar1;
  char local_98 [132];

  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  iVar1 = PropertyGet(*param_1,"setting.dirs.customize",local_98,0x7f);
  if (iVar1 == 0) {
    strlen(local_98);
    std::__cxx11::string::_M_replace(param_2,0,*(char **)(param_2 + 4),(uint)local_98);
    return 0;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerConfig.cpp",
               "getCustomizePropertyDir",0x37,"PropertyGet key:%s failed\n","setting.dirs.customize"
              );
  return iVar1;
}
