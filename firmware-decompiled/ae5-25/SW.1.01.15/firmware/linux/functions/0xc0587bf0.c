// 功能：对匹配的 attribute container 调用触发回调：加锁遍历全局容器，match 返回真时执行传入函数。
// 名称：attribute_container_trigger
// 地址：0xc0587bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

void attribute_container_trigger
               (undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar3;
  undefined4 *puVar4;

  mutex_lock(&DAT_c08218bc);
  uVar2 = extraout_r1;
  uVar3 = extraout_r2;
  for (puVar4 = DAT_c08218c8; (undefined4 **)puVar4 != &DAT_c08218c8; puVar4 = (undefined4 *)*puVar4
      ) {
    iVar1 = (*(code *)puVar4[9])(puVar4,param_1);
    uVar2 = param_1;
    uVar3 = extraout_r2_00;
    if (iVar1 != 0) {
      (*param_2)(puVar4,param_1);
      uVar2 = extraout_r1_00;
      uVar3 = extraout_r2_01;
    }
  }
  mutex_unlock(&DAT_c08218bc,uVar2,uVar3,param_4);
  return;
}
