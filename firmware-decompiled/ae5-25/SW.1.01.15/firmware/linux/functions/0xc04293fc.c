// 功能：功能未能确认；可见对 capable、update_rlimit_cpu 的调用。
// 名称：do_prlimit
// 地址：0xc04293fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_prlimit(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;

  if (0xf < param_2) {
    return 0xffffffea;
  }
  if (param_3 != (uint *)0x0) {
    if (param_3[1] < *param_3) {
      return 0xffffffea;
    }
    if ((param_2 == 7) && (0x100000 < param_3[1])) {
      return 0xffffffff;
    }
  }
  uVar2 = 0xfffffffd;
  if (*(int *)(param_1 + 0x33c) != 0) {
    puVar4 = (uint *)(*(int *)(param_1 + 0x338) + 0x1e0 + param_2 * 8);
    if (param_3 == (uint *)0x0) {
      if (param_4 == (uint *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar3 = puVar4[1];
        *param_4 = *puVar4;
        param_4[1] = uVar3;
        uVar2 = 0;
      }
    }
    else {
      if (puVar4[1] < param_3[1]) {
        cVar1 = capable(0x18);
        if ((param_2 == 0) && (*param_3 == 0)) {
          *param_3 = 1;
        }
        if (cVar1 != '\x01') {
          return 0xffffffff;
        }
      }
      else if ((param_2 == 0) && (*param_3 == 0)) {
        *param_3 = 1;
      }
      if (param_4 != (uint *)0x0) {
        uVar3 = puVar4[1];
        *param_4 = *puVar4;
        param_4[1] = uVar3;
      }
      uVar3 = param_3[1];
      *puVar4 = *param_3;
      puVar4[1] = uVar3;
      uVar2 = 0;
      if ((param_2 == 0) && (uVar2 = 0, *param_3 != 0xffffffff)) {
        update_rlimit_cpu(param_1);
      }
    }
  }
  return uVar2;
}
