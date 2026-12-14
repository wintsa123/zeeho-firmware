// 功能：实现 startup：处理相关业务逻辑；调用 volume::BnVolumeManager::startup，返回处理结果。
// 名称：startup
// 地址：0x1c610
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::startup() */

void __thiscall volume::BnVolumeManager::startup(BnVolumeManager *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0x54);
                    /* WARNING: Could not recover jumptable at 0x0001c61e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)((int)piVar1 + *(int *)(*piVar1 + -0x30)))
            (*(int *)(*piVar1 + -0x30) + (int)piVar1);
  return;
}
