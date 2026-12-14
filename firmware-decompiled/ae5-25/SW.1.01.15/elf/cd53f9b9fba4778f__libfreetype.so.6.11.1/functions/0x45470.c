// 功能：实现 af_property_get：查询、读取或获取所需数据；调用 strcmp、af_property_get_face_globals，使用字符串 "glyph-to-script-map"，根据条件分支处理，读写参数对象字段。
// 名称：af_property_get
// 地址：0x45470
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int af_property_get(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_14;

  iVar1 = strcmp(param_2,"glyph-to-script-map");
  if (iVar1 == 0) {
    iVar1 = af_property_get_face_globals(*param_3,&local_14,param_1);
    if (iVar1 == 0) {
      param_3[1] = *(undefined4 *)(local_14 + 8);
      return 0;
    }
  }
  else {
    iVar1 = strcmp(param_2,"fallback-script");
    if (iVar1 == 0) {
      *param_3 = *(undefined4 *)(param_1 + 0xc);
      return 0;
    }
    iVar1 = strcmp(param_2,"increase-x-height");
    if (iVar1 == 0) {
      iVar1 = af_property_get_face_globals(*param_3,&local_14,param_1);
      if (iVar1 == 0) {
        param_3[1] = *(undefined4 *)(local_14 + 0xc);
      }
    }
    else {
      iVar1 = 0xc;
    }
  }
  return iVar1;
}
