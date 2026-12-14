// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 SBORROW4、CARRY4、memcpy、lseek64、__errno_location，操作全局量 DAT_000995a4、LAB_0001bb84，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ba90
// 地址：0x1ba90
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0001ba90(int param_1,void *param_2,size_t param_3,undefined4 param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  bool bVar8;
  __off64_t _Var9;

  uVar1 = *(uint *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0x34);
  if ((int)((param_6 - iVar4) - (uint)(param_5 < uVar1)) < 0 !=
      (SBORROW4(param_6,iVar4) != SBORROW4(param_6 - iVar4,(uint)(param_5 < uVar1)))) {
    iVar6 = param_6 + ((int)param_3 >> 0x1f) + (uint)CARRY4(param_5,param_3);
    bVar8 = uVar1 < param_5 + param_3;
    if ((int)((iVar4 - iVar6) - (uint)bVar8) < 0 ==
        (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar8))) {
      memcpy(param_2,(void *)(*(int *)(param_1 + 0x48) + param_5),param_3);
      return 0;
    }
    __n = uVar1 - param_5;
    param_3 = param_3 - __n;
    memcpy(param_2,(void *)(*(int *)(param_1 + 0x48) + param_5),__n);
    bVar8 = CARRY4(param_5,__n);
    param_5 = param_5 + __n;
    param_6 = param_6 + ((int)__n >> 0x1f) + (uint)bVar8;
    param_2 = (void *)((int)param_2 + __n);
  }
  uVar5 = 0;
  uVar1 = param_3;
  pvVar7 = param_2;
  while( true ) {
    _Var9 = lseek64(*(int *)(param_1 + 0xc),CONCAT44(param_6,param_5),0);
    if (_Var9 < 0) {
      piVar3 = __errno_location();
      *(int *)(param_1 + 0x14) = *piVar3;
      if (param_3 == 0xffffffff) {
        return 0;
      }
      return 0x10a;
    }
    uVar2 = (*DAT_000995a4)(*(undefined4 *)(param_1 + 0xc),pvVar7,uVar1);
    if (uVar1 == uVar2) break;
    if ((int)uVar2 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 4) {
        *(int *)(param_1 + 0x14) = *piVar3;
        if (param_3 == uVar2) {
          return 0;
        }
        return 0x10a;
      }
    }
    else {
      if (uVar2 == 0) {
        if (param_3 == uVar5) {
          return 0;
        }
        goto LAB_0001bb84;
      }
      bVar8 = CARRY4(param_5,uVar2);
      param_5 = param_5 + uVar2;
      uVar1 = uVar1 - uVar2;
      param_6 = param_6 + ((int)uVar2 >> 0x1f) + (uint)bVar8;
      uVar5 = uVar5 + uVar2;
      pvVar7 = (void *)((int)pvVar7 + uVar2);
    }
  }
  uVar5 = uVar5 + uVar1;
  if (param_3 == uVar5) {
    return 0;
  }
  if ((int)uVar5 < 0) {
    return 0x10a;
  }
LAB_0001bb84:
  *(undefined4 *)(param_1 + 0x14) = 0;
  memset((void *)((int)param_2 + uVar5),0,param_3 - uVar5);
  return 0x20a;
}
