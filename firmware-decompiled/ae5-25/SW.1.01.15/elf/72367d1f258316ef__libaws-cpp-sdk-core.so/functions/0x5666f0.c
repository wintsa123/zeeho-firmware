// 功能：按键查找或定位哈希槽：根据哈希值和掩码计算初始槽，若槽为空则输出槽地址并返回未找到状态0x20；若槽中键匹配则输出槽并返回0；否则调用冲突探测函数继续查找。
// 名称：FUN_005666f0
// 地址：0x5666f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_005666f0(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,int *param_6
            ,undefined4 *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;

  puVar2 = (undefined4 *)(((param_3 & *(uint *)(param_1 + 0x20)) + 3) * 0x10 + param_1);
  if (puVar2[3] == 0 && puVar2[2] == 0) {
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = 0;
    }
    *param_6 = (int)puVar2;
    uVar3 = 0x20;
  }
  else {
    iVar1 = param_4;
    if (param_4 == puVar2[3] && param_3 == puVar2[2]) {
      uVar4 = FUN_005661e6(param_1,param_5,*puVar2);
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) {
        if (param_7 != (undefined4 *)0x0) {
          *param_7 = 0;
        }
        *param_6 = (int)puVar2;
        return 0;
      }
    }
    uVar3 = FUN_00566798(param_1,iVar1,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar3;
}
