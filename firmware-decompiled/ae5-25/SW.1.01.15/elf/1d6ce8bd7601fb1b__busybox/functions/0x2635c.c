// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ce5c，操作全局量 LAB_00026374、DAT_000d9a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002635c
// 地址：0x2635c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0002635c(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  param_2 = param_2 | 0x200;
  do {
    do {
      if ((int)(param_2 << 0x14) < 0) {
        return param_2;
      }
      uVar2 = FUN_0009ce5c(*param_1);
      if (uVar2 == 0xffffffff) {
LAB_00026374:
        bVar1 = true;
      }
      else {
        uVar3 = param_1[2];
        param_1[2] = uVar3 + 1;
        param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar3);
        uVar3 = uVar2 - 9 & 0xff;
        if (uVar3 == 0x17) goto LAB_00026374;
        bVar1 = uVar3 < 5;
      }
      param_2 = param_2 | uVar2 & 0xc00;
      if (uVar2 == 10) {
        param_2 = param_2 | 0x800;
      }
      if ((DAT_000d9a98 << 0x1c < 0) && (uVar2 - 0x41 < 0x1a)) {
        uVar2 = uVar2 + 0x20;
      }
    } while ((DAT_000d9a98 << 0x12 < 0) && (bVar1));
    uVar2 = uVar2 & 0x1ff;
    if (-1 < DAT_000d9a98 << 0x1e) goto LAB_000263b0;
    if (-1 < (int)(param_2 << 0x13)) {
      if (bVar1) {
        uVar2 = 0x1020;
      }
      goto LAB_000263b0;
    }
    if (!bVar1) {
      param_2 = param_2 & 0xffffefff;
LAB_000263b0:
      return param_2 & 0xfffffc00 | uVar2;
    }
  } while( true );
}
