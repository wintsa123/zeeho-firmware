// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTimeZone::isValid、FUN_414f218e、FUN_414f32cc、FUN_414f2e94、FUN_414f14bc，操作全局量 LAB_414f3526，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f34f0
// 地址：0x414f34f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f34f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar3 < 3) {
    if (uVar3 != 0) {
      return;
    }
  }
  else if (uVar3 == 3) {
    if ((int)(*(uint *)(param_1 + 0x1c) << 0x1a) < 0) {
      return;
    }
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x20;
  }
  if ((*(uint *)(param_1 + 0x1c) & 0xc) == 0xc) {
    if ((uVar3 == 3) && (iVar1 = QTimeZone::isValid((QTimeZone *)(param_1 + 0x18)), iVar1 == 0)) {
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffffef;
      uVar2 = 0;
    }
    else {
      local_28 = 0;
      uStack_24 = 0x80000000;
      local_30 = 0xffffffff;
      if (*(int *)(param_1 + 0x10) == 0) {
        uVar5 = FUN_414f218e(param_1);
        local_2c = (undefined4)uVar5;
        lVar4 = FUN_414f32cc(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),&local_28,
                             &local_30,&local_2c,(int)((ulonglong)uVar5 >> 0x20));
      }
      else {
        lVar4 = FUN_414f2e94(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                             param_1 + 0x18,&local_28,&local_30);
      }
      lVar6 = FUN_414f14bc(&local_28,&local_30);
      if (lVar6 != *(longlong *)(param_1 + 8)) {
        *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffffef;
        goto LAB_414f3526;
      }
      *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x10;
      uVar2 = __aeabi_ldivmod((int)(lVar6 - lVar4),(int)((ulonglong)(lVar6 - lVar4) >> 0x20),1000,0)
      ;
    }
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  else {
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffffffef;
LAB_414f3526:
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}
