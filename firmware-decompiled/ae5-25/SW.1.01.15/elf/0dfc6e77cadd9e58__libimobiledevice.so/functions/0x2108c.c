// 功能：实现 house_arrest_get_result：查询、读取或获取所需数据；调用 property_list_service_receive_plist、debug_info_real、plist_free，使用字符串 "house_arrest_get_result"，根据条件分支处理，读写参数对象字段。
// 名称：house_arrest_get_result
// 地址：0x2108c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int house_arrest_get_result(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = -1;
  }
  else if (param_1[1] == 0) {
    piVar2 = param_2;
    iVar1 = property_list_service_receive_plist();
    if (iVar1 + 3U < 4) {
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = -0x100;
    }
    debug_info_real("house_arrest_get_result","src/house_arrest.c",0x8d,
                    "could not get result, error %d",iVar1,piVar2,param_3);
    if (*param_2 != 0) {
      plist_free();
      *param_2 = 0;
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}
