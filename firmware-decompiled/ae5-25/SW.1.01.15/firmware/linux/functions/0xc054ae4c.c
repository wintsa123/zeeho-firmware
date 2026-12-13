// 功能：注册 framebuffer。
// 名称：register_framebuffer
// 地址：0xc054ae4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int register_framebuffer(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *apuStack_60 [2];
  undefined1 auStack_58 [56];

  mutex_lock(&DAT_c081d4fc);
  uVar4 = param_1[2] & 0xffefffff;
  if ((param_1[2] & 0x100000) == 0) {
    param_1[2] = uVar4;
    iVar5 = do_remove_conflicting_framebuffers(param_1[0x92],param_1 + 0x31);
    if (iVar5 == 0) {
      if (DAT_c0800c5c == 0x20) {
        iVar5 = -6;
      }
      else {
        DAT_c0800c5c = DAT_c0800c5c + 1;
        uVar4 = 0;
        piVar3 = &DAT_c0800bdc;
        do {
          if (*piVar3 == 0) {
            uVar7 = uVar4 | 0x1d00000;
            goto LAB_c054aede;
          }
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar4 != 0x20);
        uVar7 = 0x1d00020;
LAB_c054aede:
        param_1[1] = uVar4;
        puVar6 = param_1 + 3;
        *param_1 = 1;
        __mutex_init(puVar6,"&fb_info->lock",&DAT_c0848170);
        __mutex_init(param_1 + 6,"&fb_info->mm_lock",&DAT_c0848170);
        uVar7 = device_create(_DAT_c084816c,param_1[0x89],uVar7,0,&DAT_c0763628,uVar4);
        param_1[0x8a] = uVar7;
        if (uVar7 < 0xfffff001) {
          fb_init_device(param_1);
        }
        else {
          printk(&DAT_c0763748,uVar4,uVar7);
          param_1[0x8a] = 0;
        }
        if (param_1[0x69] == 0) {
          iVar2 = kmem_cache_alloc(_DAT_c08424c8,0x24000c0);
          param_1[0x69] = iVar2;
          if (iVar2 != 0) {
            param_1[0x6a] = 0x2000;
            param_1[0x6c] = 1;
            param_1[0x6d] = 1;
            param_1[0x6e] = 0x20;
            param_1[0x6f] = 1;
          }
        }
        param_1[0x6b] = 0;
        if (param_1[0x70] == 0) {
          param_1[0x70] = 0xffffffff;
        }
        if (param_1[0x71] == 0) {
          param_1[0x71] = 0xffffffff;
        }
        puVar8 = param_1 + 0x85;
        if ((param_1[0x86] == 0) || (param_1[0x85] == 0)) {
          param_1[0x85] = puVar8;
          param_1[0x86] = puVar8;
        }
        fb_var_to_videomode(auStack_58,param_1 + 9);
        fb_add_videomode(auStack_58,puVar8);
        cVar1 = DAT_c0848170;
        (&DAT_c0800bdc)[uVar4] = param_1;
        apuStack_60[0] = param_1;
        if (cVar1 == '\0') {
          console_lock();
        }
        mutex_lock(puVar6);
        if (param_1[0x88] == 0) {
          iVar5 = -0x13;
          mutex_unlock(puVar6);
          if (DAT_c0848170 == '\0') {
            console_unlock();
            iVar5 = -0x13;
          }
        }
        else {
          fb_notifier_call_chain(5,apuStack_60);
          mutex_unlock(puVar6);
          if (DAT_c0848170 == '\0') {
            console_unlock();
          }
        }
      }
    }
  }
  else {
    param_1[2] = uVar4 | 0x100000;
    iVar5 = -0x26;
    printk(&DAT_c07636e4,param_1 + 0x31);
  }
  mutex_unlock(&DAT_c081d4fc);
  return iVar5;
}
