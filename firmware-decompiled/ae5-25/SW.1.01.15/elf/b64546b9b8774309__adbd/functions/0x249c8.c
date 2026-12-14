// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022c70、FUN_00042ae4、memcpy，操作全局量 LAB_00024bbc，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000249c8
// 地址：0x249c8
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_000249c8(size_t *param_1,void *param_2,size_t *param_3,char *param_4)

{
  size_t sVar1;
  void **ppvVar2;
  void *local_40;
  size_t *local_3c;
  undefined1 local_31;
  size_t local_30;
  size_t *local_2c;
  size_t *local_28;
  int local_24;
  size_t *local_20;
  size_t local_1c;
  undefined1 *local_18;
  size_t local_14;

  local_20 = (size_t *)0x0;
  local_24 = *(int *)(param_4 + 0x10);
  local_40 = param_2;
  local_3c = param_1;
  if ((local_24 != 0) && (*(int *)(local_24 + 0x18) != 0)) {
    sVar1 = (**(code **)(local_24 + 0x18))(param_1,param_2,param_3,param_4);
    return sVar1;
  }
  if (((*param_4 != '\0') || (*(int *)(param_4 + 4) != 1)) && (*param_1 == 0)) {
    return 0xffffffff;
  }
  if (*param_4 == '\x05') {
    local_2c = (size_t *)*param_1;
    local_14 = local_2c[1];
    *param_3 = local_14;
  }
  else if (*(int *)(param_4 + 4) == -4) {
    local_28 = (size_t *)*param_1;
    local_14 = *local_28;
    *param_3 = local_14;
    local_3c = local_28 + 1;
  }
  else {
    local_14 = *param_3;
  }
  if (local_14 == 0x10a) {
switchD_00024a8c_caseD_2:
    if (param_2 == (void *)0x0) {
      ppvVar2 = (void **)0x0;
    }
    else {
      ppvVar2 = &local_40;
    }
    sVar1 = FUN_00022c70(*local_3c,ppvVar2);
    return sVar1;
  }
  if ((int)local_14 < 0x10b) {
    if ((int)local_14 < 0xb) {
      if (0 < (int)local_14) {
        switch(local_14) {
        case 1:
          local_20 = local_3c;
          if (*local_3c == 0xffffffff) {
            return 0xffffffff;
          }
          if (*(int *)(param_4 + 4) != -4) {
            if ((*local_3c != 0) && (0 < *(int *)(param_4 + 0x14))) {
              return 0xffffffff;
            }
            if ((*local_3c == 0) && (*(int *)(param_4 + 0x14) == 0)) {
              return 0xffffffff;
            }
          }
          local_31 = (undefined1)*local_3c;
          local_18 = &local_31;
          local_1c = 1;
          break;
        case 2:
        case 10:
          goto switchD_00024a8c_caseD_2;
        case 3:
          if (param_2 == (void *)0x0) {
            ppvVar2 = (void **)0x0;
          }
          else {
            ppvVar2 = &local_40;
          }
          sVar1 = FUN_00042ae4(*local_3c,ppvVar2);
          return sVar1;
        default:
          goto switchD_00024a8c_caseD_4;
        case 5:
          local_18 = (undefined1 *)0x0;
          local_1c = 0;
          break;
        case 6:
          local_30 = *local_3c;
          local_18 = *(undefined1 **)(local_30 + 0x10);
          local_1c = *(size_t *)(local_30 + 0xc);
        }
        goto LAB_00024bbc;
      }
    }
    else if (local_14 == 0x102) goto switchD_00024a8c_caseD_2;
  }
switchD_00024a8c_caseD_4:
  local_2c = (size_t *)*local_3c;
  if ((*(int *)(param_4 + 0x14) == 0x800) && ((local_2c[3] & 0x10) != 0)) {
    if (param_2 != (void *)0x0) {
      local_2c[2] = (size_t)param_2;
      *local_2c = 0;
    }
    return 0xfffffffe;
  }
  local_18 = (undefined1 *)local_2c[2];
  local_1c = *local_2c;
LAB_00024bbc:
  if ((param_2 != (void *)0x0) && (local_1c != 0)) {
    memcpy(param_2,local_18,local_1c);
  }
  return local_1c;
}
