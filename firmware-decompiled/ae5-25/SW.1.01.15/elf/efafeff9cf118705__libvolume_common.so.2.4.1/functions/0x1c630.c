// 功能：实现 getVolumeCount：检查条件或比较数据并返回判断结果；调用 volume::BnVolumeManager::getVolumeCount，返回处理结果。
// 名称：getVolumeCount
// 地址：0x1c630
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::getVolumeCount() */

void __thiscall volume::BnVolumeManager::getVolumeCount(BnVolumeManager *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x54);
                    /* WARNING: Could not recover jumptable at 0x0001c63e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0x30)) + 0xc))
            (*(int *)(*piVar1 + -0x30) + (int)piVar1);
  return;
}
