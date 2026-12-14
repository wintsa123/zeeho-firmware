// 功能：实现 nl80211_start_sched_scan：初始化、分配或创建对象并建立所需关联；调用 FUN_0001f5a4、kfree、nl80211_send_sched_scan，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl80211_start_sched_scan
// 地址：0x26a54
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint nl80211_start_sched_scan(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  piVar3 = *(int **)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x1c);
  if ((piVar3[0x59] << 0x14 < 0) && (*(int *)(*piVar3 + 0x118) != 0)) {
    if (piVar3[0x25] == 0) {
      piVar5 = piVar3 + 0x50;
      uVar1 = FUN_0001f5a4(piVar5,*(undefined4 *)(iVar4 + 0x1cc),*(undefined4 *)(param_2 + 0x14),0,
                           param_4);
      if ((uVar1 < 0xfffff001) || (uVar1 == 0)) {
        uVar2 = (**(code **)(*piVar3 + 0x118))(piVar5,iVar4,uVar1);
        if (uVar2 != 0) {
          kfree(uVar1);
          return uVar2;
        }
        *(int **)(uVar1 + 0x40) = piVar5;
        *(int *)(uVar1 + 0x44) = iVar4;
        if (*(int *)(*(int *)(param_2 + 0x14) + 0x330) != 0) {
          *(undefined4 *)(uVar1 + 0x54) = *(undefined4 *)(param_2 + 4);
        }
        piVar3[0x25] = uVar1;
        nl80211_send_sched_scan(piVar3,iVar4,0x4b);
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffff8d;
    }
  }
  else {
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}
