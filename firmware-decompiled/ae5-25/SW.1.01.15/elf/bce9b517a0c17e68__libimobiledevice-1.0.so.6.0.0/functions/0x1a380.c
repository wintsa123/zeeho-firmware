// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 service_receive、malloc、free、FUN_00022c00、fprintf，使用字符串 "%s: WARNING: Unknown operation code received …"，并访问全局量 LAB_0001a4b8，根据条件分支处理。
// 名称：FUN_0001a380
// 地址：0x1a380
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_0001a380(undefined4 *param_1,int *param_2,undefined4 *param_3,uint *param_4)

{
  longlong *__ptr;
  size_t __size;
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  uint local_48;
  int iStack_44;
  uint local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;

  *param_4 = 0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  service_receive(*param_1,auStack_50,0x28,param_4);
  if (*param_4 < 0x28) {
    return 0x1e;
  }
  if (iStack_3c == 0 && local_40 < 0x28 ||
      (*(int *)(*param_2 + 0x1c) != iStack_34 || *(int *)(*param_2 + 0x18) != local_38)) {
    return 2;
  }
  if ((iStack_44 == 0 && local_48 == 0x28) && (iStack_44 == iStack_3c && local_48 == local_40)) {
    *param_4 = 0;
    if (iStack_2c == 0 && local_30 == 2) {
      return 0;
    }
    return 0x14;
  }
  __size = local_48 - 0x28;
  uVar2 = local_40 - 0x28;
  __ptr = malloc(__size);
  if (uVar2 != 0) {
    service_receive(*param_1,__ptr,uVar2,param_4);
    if ((*param_4 != 0) && (uVar2 <= *param_4)) goto LAB_0001a4b8;
    free(__ptr);
    return 0x20;
  }
  uVar1 = 0;
  if (__size == 0) {
LAB_0001a416:
    FUN_00022c00(__ptr,uVar1);
    if (iStack_2c == 0 && local_30 == 1) {
      local_58._0_4_ = -1;
LAB_0001a4f8:
      free(__ptr);
      return (int)local_58;
    }
    local_58 = 0xff;
    uVar2 = local_30;
    iVar3 = iStack_2c;
  }
  else {
    do {
      service_receive(*param_1,(int)__ptr + uVar2,__size - uVar2,param_4);
      uVar1 = uVar2;
      if (*param_4 == 0) break;
      uVar2 = uVar2 + *param_4;
LAB_0001a4b8:
      uVar1 = uVar2;
    } while (uVar2 < __size);
    if (uVar1 < 8) goto LAB_0001a416;
    local_58 = *__ptr;
    if (uVar1 < 0x101) {
      FUN_00022c00(__ptr,uVar1);
    }
    else {
      FUN_00022c00(__ptr,0x100);
    }
    uVar2 = local_30;
    iVar3 = iStack_2c;
    if (iStack_2c == 0 && local_30 == 1) {
      local_58._4_4_ = (int)((ulonglong)local_58 >> 0x20);
      if (local_58._4_4_ != 0 || (int)local_58 != 0) goto LAB_0001a4f8;
      goto LAB_0001a510;
    }
  }
  if ((iVar3 != 0 || 0x13 < uVar2) || (-1 < (int)((0x84004U >> (uVar2 & 0xff)) << 0x1f))) {
    free(__ptr);
    *param_4 = 0;
    fprintf(stderr,"%s: WARNING: Unknown operation code received 0x%llx param1=%lld",
            "afc_receive_data",CONCAT44(iVar3,uVar2),local_58);
    return 0xf;
  }
LAB_0001a510:
  if (param_3 == (undefined4 *)0x0) {
    free(__ptr);
  }
  else {
    *param_3 = __ptr;
  }
  *param_4 = uVar1;
  return 0;
}
