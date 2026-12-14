// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 plist_get_node_type、plist_get_bool_val、fprintf、plist_get_uint_val、plist_get_real_val，使用字符串 "false"，并访问全局量 LAB_00018994，按多分支选择处理路径。
// 名称：FUN_000188f0
// 地址：0x188f0
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void FUN_000188f0(int param_1,int *param_2,FILE *param_3)

{
  byte bVar1;
  void *__ptr;
  uint uVar2;
  undefined4 uVar3;
  tm *__tp;
  size_t sVar4;
  char cVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r12;
  uint uVar12;
  char *local_48;
  void *local_44;
  time_t local_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  time_t local_30 [3];

  local_38 = 0;
  local_48 = (char *)0x0;
  local_44 = (void *)0x0;
  local_30[0] = 0;
  local_30[1] = 0;
  if (param_1 == 0) {
    return;
  }
  uVar3 = plist_get_node_type();
  switch(uVar3) {
  case 0:
    plist_get_bool_val(param_1,&local_40);
    if ((char)local_40 == '\0') {
      pcVar6 = "false";
    }
    else {
      pcVar6 = "true";
    }
    fprintf(param_3,"%s\n",pcVar6);
    break;
  case 1:
    plist_get_uint_val(param_1,&local_38);
    fprintf(param_3,"%llu\n",local_38);
    break;
  case 2:
    plist_get_real_val(param_1,&local_40);
    fprintf(param_3,"%f\n",local_40,uStack_3c);
    break;
  case 3:
    plist_get_string_val(param_1,&local_48);
    pcVar6 = "%s\n";
    goto LAB_00018994;
  case 4:
    fputc(10,param_3);
    *param_2 = *param_2 + 1;
    FUN_00018c18(param_1,param_2,param_3);
    goto LAB_00018b06;
  case 5:
    fputc(10,param_3);
    *param_2 = *param_2 + 1;
    FUN_00018b5c(param_1,param_2,param_3);
LAB_00018b06:
    *param_2 = *param_2 + -1;
    break;
  case 6:
    plist_get_date_val(param_1,local_30,local_30 + 1);
    local_40 = local_30[0];
    __tp = localtime(&local_40);
    if (__tp != (tm *)0x0) {
      local_48 = malloc(0x18);
      local_48[0] = '\0';
      local_48[1] = '\0';
      local_48[2] = '\0';
      local_48[3] = '\0';
      *(undefined4 *)(local_48 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
      ;
      *(undefined4 *)(local_48 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
      ;
      *(undefined4 *)(local_48 + 0xc) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48[0x10] = '\0';
      local_48[0x11] = '\0';
      local_48[0x12] = '\0';
      local_48[0x13] = '\0';
      *(undefined4 *)(local_48 + 0x14) =
           *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      sVar4 = strftime(local_48,0x18,"%Y-%m-%dT%H:%M:%SZ",__tp);
      if (sVar4 == 0) {
        free(local_48);
        local_48 = (char *)0x0;
      }
    }
    if (local_48 == (char *)0x0) goto LAB_00018a94;
    pcVar6 = "%s\n";
    goto LAB_00018994;
  case 7:
    plist_get_data_val(param_1,&local_44,&local_38);
    __ptr = local_44;
    uVar2 = (uint)local_38;
    if ((uint)local_38 != 0 || local_38._4_4_ != 0) {
      if (local_44 == (void *)0x0) {
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = (char *)0x0;
        if ((uint)local_38 != 0) {
          pcVar6 = malloc(((uint)local_38 / 3) * 4 + 5);
          pcVar9 = pcVar6;
          uVar10 = 1;
          uVar12 = extraout_r12;
          while( true ) {
            uVar11 = uVar10 + 1;
            bVar1 = *(byte *)((int)__ptr + (uVar10 - 1));
            if (uVar10 < uVar2) {
              uVar7 = (uint)*(byte *)((int)__ptr + uVar10);
            }
            else {
              uVar7 = 0;
            }
            if (uVar11 < uVar2) {
              uVar12 = (uint)*(byte *)((int)__ptr + uVar10 + 1);
            }
            if (uVar2 <= uVar11) {
              uVar12 = 0;
            }
            *pcVar9 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar1 >> 2]
            ;
            if (uVar10 < uVar2) {
              uVar8 = uVar7 << 2;
            }
            else {
              uVar8 = 0x3d;
            }
            if (uVar10 < uVar2) {
              uVar8 = uVar8 & 0x3c;
            }
            pcVar9[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                        [(bVar1 & 3) * 0x10 + (uVar7 >> 4)];
            if (uVar10 < uVar2) {
              uVar8 = (uint)(byte)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                                  [uVar8 + (uVar12 >> 6)];
            }
            if (uVar11 < uVar2) {
              uVar12 = uVar12 & 0x3f;
            }
            pcVar9[2] = (char)uVar8;
            if (uVar11 < uVar2) {
              cVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar12];
            }
            else {
              cVar5 = '=';
            }
            pcVar9[3] = cVar5;
            if (uVar2 <= uVar10 + 2) break;
            pcVar9 = pcVar9 + 4;
            uVar10 = uVar10 + 3;
          }
          pcVar9[4] = '\0';
        }
      }
      local_48 = pcVar6;
      free(__ptr);
      if (local_48 != (char *)0x0) {
        pcVar6 = "%s\n";
        goto LAB_00018994;
      }
    }
LAB_00018a94:
    fputc(10,param_3);
    break;
  case 8:
    plist_get_key_val(param_1,&local_48);
    pcVar6 = "%s: ";
LAB_00018994:
    fprintf(param_3,pcVar6,local_48);
    free(local_48);
  }
  return;
}
