// 功能：清除 cam_entry_87xx。
// 名称：clear_cam_entry_87xx
// 地址：0xb9d80
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 clear_cam_entry_87xx(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","clear_cam_entry_87xx");
  if (param_2 < *(byte *)(param_1 + 0xb8)) {
    iVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),0x20);
    if (iVar2 == 0) {
      uVar1 = 0x2c;
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x54))(*(undefined4 *)(param_1 + 0xfc),iVar2,0,0x20);
      param_2 = param_2 << 3;
      puVar3 = (undefined4 *)(iVar2 + -4);
      do {
        puVar3 = puVar3 + 1;
        (**(code **)(iVar4 + 0xdc))(param_1,0x674,*puVar3);
        (**(code **)(iVar4 + 0xdc))(param_1,0x670,param_2 | 0x80010000);
        param_2 = param_2 + 1;
      } while (puVar3 != (undefined4 *)(iVar2 + 0x1c));
      (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar2,0x20);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","clear_cam_entry_87xx");
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0x57;
  }
  return uVar1;
}
