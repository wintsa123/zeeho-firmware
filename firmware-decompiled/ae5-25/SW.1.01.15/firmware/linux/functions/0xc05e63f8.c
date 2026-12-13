// 功能：功能未能确认；可见对 add_uevent_var、input_add_uevent_bm_var 的调用。
// 名称：input_dev_uevent
// 地址：0xc05e63f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_dev_uevent(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  iVar1 = add_uevent_var(param_2,"PRODUCT=%x/%x/%x/%x",*(undefined2 *)(param_1 + -0x17c),
                         *(undefined2 *)(param_1 + -0x17a),*(undefined2 *)(param_1 + -0x178),
                         *(undefined2 *)(param_1 + -0x176));
  if ((((iVar1 == 0) &&
       ((*(int *)(param_1 + -0x188) == 0 ||
        (iVar1 = add_uevent_var(param_2,"NAME=\"%s\""), iVar1 == 0)))) &&
      ((*(int *)(param_1 + -0x184) == 0 ||
       (iVar1 = add_uevent_var(param_2,"PHYS=\"%s\""), iVar1 == 0)))) &&
     (((*(int *)(param_1 + -0x180) == 0 ||
       (iVar1 = add_uevent_var(param_2,"UNIQ=\"%s\""), iVar1 == 0)) &&
      (iVar1 = input_add_uevent_bm_var(param_2,"PROP=",param_1 + -0x174,0x1f), iVar1 == 0)))) {
    piVar3 = (int *)(param_1 + -0x170);
    iVar1 = input_add_uevent_bm_var(param_2,&DAT_c077abcc,piVar3,0x1f);
    if ((((iVar1 == 0) &&
         ((-1 < *piVar3 << 0x1e ||
          (iVar1 = input_add_uevent_bm_var(param_2,&DAT_c077abd0,param_1 + -0x16c,0x2ff), iVar1 == 0
          )))) && ((-1 < *piVar3 << 0x1d ||
                   (iVar1 = input_add_uevent_bm_var(param_2,&DAT_c077abd8,param_1 + -0x10c,0xf),
                   iVar1 == 0)))) &&
       ((((((-1 < *piVar3 << 0x1c ||
            (iVar1 = input_add_uevent_bm_var(param_2,&DAT_c077abe0,param_1 + -0x108,0x3f),
            iVar1 == 0)) &&
           ((-1 < *piVar3 << 0x1b ||
            (iVar1 = input_add_uevent_bm_var(param_2,&DAT_c077abe8,param_1 + -0x100,7), iVar1 == 0))
           )) && ((-1 < *piVar3 << 0xe ||
                  (iVar1 = input_add_uevent_bm_var(param_2,&DAT_c077abf0,param_1 + -0xfc,0xf),
                  iVar1 == 0)))) &&
         ((-1 < *piVar3 << 0xd ||
          (iVar1 = input_add_uevent_bm_var(param_2,&DAT_c077abf8,param_1 + -0xf8,7), iVar1 == 0))))
        && (((-1 < *piVar3 << 10 ||
             (iVar1 = input_add_uevent_bm_var(param_2,&DAT_c077ac00,param_1 + -0xf4,0x7f),
             iVar1 == 0)) &&
            ((-1 < *piVar3 << 0x1a ||
             (iVar1 = input_add_uevent_bm_var(param_2,&DAT_c077ac10,param_1 + -0xe4,0xf), iVar1 == 0
             )))))))) {
      iVar1 = add_uevent_var(param_2,"MODALIAS=");
      if (iVar1 == 0) {
        uVar2 = input_print_modalias
                          (*(int *)(param_2 + 0x890) + 0x8f + param_2,
                           0x800 - *(int *)(param_2 + 0x890),(int *)(param_1 + -0x188),0);
        if (uVar2 < 0x800U - *(int *)(param_2 + 0x890)) {
          *(uint *)(param_2 + 0x890) = uVar2 + *(int *)(param_2 + 0x890);
          return 0;
        }
      }
      iVar1 = -0xc;
    }
  }
  return iVar1;
}
