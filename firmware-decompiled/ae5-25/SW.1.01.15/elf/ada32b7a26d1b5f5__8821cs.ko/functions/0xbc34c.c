// 功能：读取 cam_entry_88xx。
// 名称：read_cam_entry_88xx
// 地址：0xbc34c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 read_cam_entry_88xx(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","read_cam_entry_88xx");
  if (param_2 < *(byte *)(param_1 + 0xdc)) {
    param_2 = param_2 * 8;
    puVar2 = (undefined4 *)(param_3 + -4);
    uVar4 = param_2 + 8;
    do {
      (**(code **)(iVar3 + 0xdc))(param_1,0x670,param_2 | 0x80000000);
      uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x678);
      puVar2 = puVar2 + 1;
      *puVar2 = uVar1;
      param_2 = param_2 + 1;
    } while (param_2 != uVar4);
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","read_cam_entry_88xx");
    uVar1 = 0;
  }
  else {
    uVar1 = 0x57;
  }
  return uVar1;
}
