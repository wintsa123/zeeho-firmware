// 功能：功能未能确认；可见对 get_fb_info_part_0、__request_module 的调用。
// 名称：fb_open
// 地址：0xc054b11c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fb_open(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;

  if ((*(uint *)(param_1 + 0x2c) & 0xfffe0) == 0) {
    uVar3 = *(uint *)(param_1 + 0x2c) & 0xfffff;
    uVar2 = get_fb_info_part_0(uVar3);
    if (uVar2 == 0) {
      __request_module(1,&DAT_c0763628,uVar3);
      uVar2 = get_fb_info_part_0(uVar3);
      if (uVar2 == 0) goto LAB_c054b12c;
    }
    if (uVar2 < 0xfffff001) {
      iVar5 = uVar2 + 0xc;
      mutex_lock(iVar5);
      iVar1 = try_module_get(**(undefined4 **)(uVar2 + 0x220));
      if (iVar1 == 0) {
        uVar3 = 0xffffffed;
        mutex_unlock(iVar5);
      }
      else {
        *(uint *)(param_2 + 0x78) = uVar2;
        pcVar4 = *(code **)(*(int *)(uVar2 + 0x220) + 4);
        if ((pcVar4 == (code *)0x0) || (uVar3 = (*pcVar4)(uVar2,1), uVar3 == 0)) {
          mutex_unlock(iVar5);
          return 0;
        }
        module_put(**(undefined4 **)(uVar2 + 0x220));
        mutex_unlock(iVar5);
      }
      put_fb_info(uVar2);
      return uVar3;
    }
  }
  else {
LAB_c054b12c:
    uVar2 = 0xffffffed;
  }
  return uVar2;
}
