// 功能：生成并输出设备的 uevent 环境变量：沿设备链找到可用的 uevent 回调，分配环境缓冲并拼接键值。
// 名称：uevent_show
// 地址：0xc0582f40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int uevent_show(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;

  param_1 = param_1 + 8;
  iVar1 = param_1;
  do {
    iVar5 = *(int *)(iVar1 + 0x10);
    if (iVar5 != 0) {
      puVar3 = *(undefined4 **)(iVar5 + 0x2c);
      if (((puVar3 != (undefined4 *)0x0) && (puVar3[2] != 0)) &&
         ((pcVar4 = (code *)*puVar3, pcVar4 == (code *)0x0 ||
          (iVar1 = (*pcVar4)(iVar5,param_1,puVar3[2],pcVar4,param_4), iVar1 != 0)))) {
        iVar1 = kmem_cache_alloc(_DAT_c08424c4,0x24080c0);
        if (iVar1 == 0) {
          return -0xc;
        }
        iVar5 = (**(code **)(*(int *)(iVar5 + 0x2c) + 8))(iVar5,param_1,iVar1);
        if (iVar5 == 0) {
          iVar5 = 0;
          if (0 < *(int *)(iVar1 + 0x8c)) {
            puVar3 = (undefined4 *)(iVar1 + 8);
            iVar6 = 0;
            iVar5 = 0;
            do {
              puVar3 = puVar3 + 1;
              iVar6 = iVar6 + 1;
              iVar2 = sprintf((char *)(param_3 + iVar5),"%s\n",(char *)*puVar3);
              iVar5 = iVar5 + iVar2;
            } while (iVar6 < *(int *)(iVar1 + 0x8c));
          }
        }
        else {
          iVar5 = 0;
        }
        goto LAB_c0582fce;
      }
      break;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
  } while (iVar1 != 0);
  iVar5 = 0;
  iVar1 = 0;
LAB_c0582fce:
  kfree(iVar1);
  return iVar5;
}
