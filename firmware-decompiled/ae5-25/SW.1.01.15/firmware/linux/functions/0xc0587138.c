// 功能：按设备号查找已注册的 kobject 探测项：遍历对应桶的 probe，校验区间、尝试持有模块引用并执行 get/check 回调，成功后返回驱动提供的 kobject 或错误。
// 名称：kobj_lookup
// 地址：0xc0587138
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int kobj_lookup(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;

  iVar1 = (param_2 >> 0x14) * -0x7f7f7f7f;
  uVar4 = 0xffffffff;
LAB_c05871bc:
  mutex_lock(*(undefined4 *)(param_1 + 0x3fc),iVar1);
  piVar3 = *(int **)(param_1 + ((param_2 >> 0x14) % 0xff) * 4);
joined_r0xc05871ca:
  do {
    if (piVar3 == (int *)0x0) {
LAB_c05871d8:
      mutex_unlock(*(undefined4 *)(param_1 + 0x3fc));
      return 0;
    }
    if (((uint)piVar3[1] <= param_2) && (param_2 <= (piVar3[1] + piVar3[2]) - 1U)) {
      if (uVar4 <= piVar3[2] - 1U) goto LAB_c05871d8;
      iVar1 = try_module_get(piVar3[3]);
      if (iVar1 != 0) {
        uVar5 = piVar3[6];
        uVar6 = piVar3[3];
        pcVar7 = (code *)piVar3[4];
        uVar4 = piVar3[2] - 1;
        *param_3 = param_2 - piVar3[1];
        if (((code *)piVar3[5] == (code *)0x0) ||
           (iVar1 = (*(code *)piVar3[5])(param_2,uVar5), -1 < iVar1)) break;
        module_put(uVar6);
        piVar3 = (int *)*piVar3;
        goto joined_r0xc05871ca;
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
  mutex_unlock(*(undefined4 *)(param_1 + 0x3fc));
  iVar2 = (*pcVar7)(param_2,param_3,uVar5);
  module_put(uVar6);
  iVar1 = extraout_r1;
  if (iVar2 != 0) {
    return iVar2;
  }
  goto LAB_c05871bc;
}
