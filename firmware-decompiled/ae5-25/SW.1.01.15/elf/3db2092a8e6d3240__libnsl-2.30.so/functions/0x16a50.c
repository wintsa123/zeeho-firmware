// 功能：实现 __follow_path：处理相关业务逻辑；调用 strdup、xdr_free、strsep、free，操作全局量 LAB_00017810_1，根据条件分支处理，读写参数对象字段。
// 名称：__follow_path
// 地址：0x16a50
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __follow_path(int *param_1,char **param_2,undefined4 *param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 uStack_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_2c = 0;
    local_44 = 0;
    local_50 = *param_3;
    uStack_28 = 0;
    local_34 = 0;
    local_4c = iVar2;
    local_48 = iVar2;
    uStack_30 = uStack_40;
    uStack_24 = uStack_40;
    iVar2 = (*(code *)**(undefined4 **)(*param_4 + 4))
                      (*param_4,1,&LAB_00017810_1,&local_50,0x1779d,&local_44,10,0);
    if (iVar2 == 0) {
      if (local_44 == 0) {
        if (*(int *)(local_3c + 0x20) == 4) {
          pcVar1 = *(char **)(local_3c + 0x38);
        }
        else {
          pcVar1 = "";
        }
      }
      else {
        pcVar1 = "";
      }
      pcVar1 = strdup(pcVar1);
      xdr_free(_xdr_nis_result + 1,(char *)&local_44);
    }
    else {
      pcVar1 = strdup("");
    }
    *param_1 = (int)pcVar1;
    if (pcVar1 == (char *)0x0) {
      return 0xd;
    }
    *param_2 = pcVar1;
  }
  else if (*param_2 == (char *)0x0) {
    return 2;
  }
  pcVar1 = strsep(param_2,":");
  if (*pcVar1 == '\0') {
    return 2;
  }
  pcVar1 = strdup(pcVar1);
  if (pcVar1 == (char *)0x0) {
    return 0xd;
  }
  free((void *)*param_3);
  *param_3 = pcVar1;
  return 0;
}
