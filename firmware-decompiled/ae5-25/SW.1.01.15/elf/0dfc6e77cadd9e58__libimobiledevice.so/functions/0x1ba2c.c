// 功能：实现 afc_file_read：查询、读取或获取所需数据；调用 debug_info_real、FUN_0001aee0、FUN_0001af10、FUN_0001b044、free，使用字符串 "afc_file_read"，根据条件分支处理，读写参数对象字段。
// 名称：afc_file_read
// 地址：0x1ba2c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int afc_file_read(int *param_1,undefined4 param_2,int param_3,int param_4,void *param_5,uint param_6
                 ,uint *param_7)

{
  void *__ptr;
  int iVar1;
  undefined4 extraout_r1;
  uint __n;
  void *local_40;
  uint local_3c;
  int local_38;
  int iStack_34;
  uint local_30;
  undefined4 uStack_2c;

  local_40 = (void *)0x0;
  local_3c = 0;
  if ((((param_1 == (int *)0x0) || (param_1[1] == 0)) || (*param_1 == 0)) ||
     (param_3 == 0 && param_4 == 0)) {
    iVar1 = 7;
  }
  else {
    debug_info_real("afc_file_read","src/afc.c",0x2a0,"called for length %i",param_6);
    FUN_0001aee0(param_1);
    local_30 = param_6;
    uStack_2c = 0;
    local_38 = param_3;
    iStack_34 = param_4;
    iVar1 = FUN_0001af10(param_1,extraout_r1,0xf,0,&local_38,0x10,0,0,&local_3c);
    if (iVar1 == 0) {
      iVar1 = FUN_0001b044(param_1,&local_40,&local_3c);
      debug_info_real("afc_file_read","src/afc.c",0x2b3,"afc_receive_data returned error: %d",iVar1)
      ;
      debug_info_real("afc_file_read","src/afc.c",0x2b4,"bytes returned: %i",local_3c);
      if (iVar1 == 0) {
        if (local_3c == 0) {
          if (local_40 != (void *)0x0) {
            free(local_40);
          }
          FUN_0001b3ec(param_1);
          *param_7 = 0;
        }
        else {
          if (local_40 == (void *)0x0) {
            param_6 = 0;
          }
          else {
            debug_info_real("afc_file_read","src/afc.c",0x2c1,"%d",local_3c);
            __ptr = local_40;
            __n = local_3c;
            if (param_6 <= local_3c) {
              __n = param_6;
            }
            memcpy(param_5,local_40,__n);
            free(__ptr);
            local_40 = (void *)0x0;
            if (local_3c <= param_6) {
              param_6 = local_3c;
            }
          }
          FUN_0001b3ec(param_1);
          *param_7 = param_6;
        }
      }
      else {
        FUN_0001b3ec(param_1);
      }
    }
    else {
      iVar1 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return iVar1;
}
