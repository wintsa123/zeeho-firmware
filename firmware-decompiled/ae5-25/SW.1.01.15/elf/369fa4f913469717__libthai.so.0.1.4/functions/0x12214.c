// 功能：实现 th_render_cell_tis：处理相关业务逻辑；操作全局量 LAB_00012264、LAB_00012244，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：th_render_cell_tis
// 地址：0x12214
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_render_cell_tis(undefined4 param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char local_14;
  char cStack_13;
  char cStack_12;

  if (param_3 == 0) {
    return 0;
  }
  local_14 = (char)param_1;
  cStack_13 = (char)((uint)param_1 >> 8);
  cStack_12 = (char)((uint)param_1 >> 0x10);
  if (local_14 == '\0') {
    local_14 = -0x23;
  }
  pcVar2 = param_2 + 1;
  *param_2 = local_14;
  iVar1 = param_3 + -1;
  if (iVar1 == 0) {
    return param_3;
  }
  if (cStack_13 == '\0') {
    iVar1 = 1;
    if (cStack_12 == '\0') goto LAB_00012264;
    iVar1 = param_3 + -2;
    param_2[1] = cStack_12;
    pcVar2 = param_2 + 2;
joined_r0x00012294:
    if (iVar1 == 0) {
      return param_3;
    }
  }
  else {
    if (cStack_13 == -0x2d) {
      if (param_4 != 0) {
        param_2[1] = -0x13;
        goto LAB_00012244;
      }
      if (cStack_12 != '\0') {
        iVar1 = param_3 + -2;
        pcVar2 = param_2 + 2;
        param_2[1] = cStack_12;
        if (iVar1 == 0) {
          return param_3;
        }
      }
LAB_0001225a:
      iVar1 = iVar1 + -1;
      *pcVar2 = cStack_13;
      pcVar2 = pcVar2 + 1;
      goto joined_r0x00012294;
    }
    param_2[1] = cStack_13;
LAB_00012244:
    iVar1 = param_3 + -2;
    if (iVar1 == 0) {
      return param_3;
    }
    pcVar2 = param_2 + 2;
    if (cStack_12 != '\0') {
      iVar1 = param_3 + -3;
      pcVar2 = param_2 + 3;
      param_2[2] = cStack_12;
      if (iVar1 == 0) {
        return param_3;
      }
    }
    if (cStack_13 == -0x2d) {
      if (param_4 != 0) {
        cStack_13 = -0x2e;
      }
      goto LAB_0001225a;
    }
  }
  iVar1 = param_3 - iVar1;
LAB_00012264:
  *pcVar2 = '\0';
  return iVar1;
}
