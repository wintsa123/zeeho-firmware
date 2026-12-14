// 功能：实现 phydm_cck_pd_init：初始化、分配或创建对象并建立所需关联；调用 printk、odm_read_1byte、phydm_set_cckpd_lv_type2，使用字符串 "%s%sRTW: [PHYDM] [%s] cckpd_hw_type=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_cck_pd_init
// 地址：0xe7318
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_cck_pd_init(int param_1,undefined1 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  if (**(char **)(param_1 + 0x120) != '\0') {
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x50);
  if ((uVar4 & 0x7ff) == 0) {
    if ((uVar4 & 0x93800) == 0) {
      if ((uVar4 & 0xc20000) == 0) {
        iVar3 = 0x334c000;
        bVar5 = (uVar4 & 0x334c000) != 0;
        if (bVar5) {
          iVar3 = 0x3d94;
          param_2 = 4;
        }
        if (bVar5) {
          *(undefined1 *)(param_1 + iVar3) = param_2;
        }
      }
      else {
        iVar3 = 0x3d94;
        *(undefined1 *)(param_1 + 0x3d94) = 3;
      }
    }
    else {
      iVar3 = 0x3d94;
      *(undefined1 *)(param_1 + 0x3d94) = 2;
    }
  }
  else {
    iVar3 = 0x3d94;
    *(undefined1 *)(param_1 + 0x3d94) = 1;
  }
  uVar2 = (undefined1)iVar3;
  bVar5 = (uVar4 & 0x1000000) != 0;
  if (bVar5) {
    uVar4 = 0x3d94;
    uVar2 = 5;
  }
  if (bVar5) {
    *(undefined1 *)(param_1 + uVar4) = uVar2;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] cckpd_hw_type=%d\n",&_LC0,&_LC0,"phydm_cck_pd_init",
           *(undefined1 *)(param_1 + 0x3d94));
  }
  *(undefined4 *)(param_1 + 0x3dac) = 0xff;
  *(undefined1 *)(param_1 + 0x3da1) = 0xff;
  *(undefined4 *)(param_1 + 0x3da8) = 7;
  *(undefined2 *)(param_1 + 0x3da4) = 400;
  *(undefined2 *)(param_1 + 0x3da2) = 200;
  if (*(char *)(param_1 + 0x3d94) == '\x02') {
    bVar1 = odm_read_1byte(param_1,0xaaa);
    *(byte *)(param_1 + 0x3db1) = bVar1 & 0x1f;
    phydm_set_cckpd_lv_type2(param_1,1);
  }
  else {
    printk("[%s]warning\n","phydm_cck_pd_init");
  }
  return;
}
