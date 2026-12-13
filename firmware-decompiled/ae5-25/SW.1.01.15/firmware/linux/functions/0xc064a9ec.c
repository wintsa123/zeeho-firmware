// 功能：功能未能确认；可见对 mutex_lock、try_module_get 的调用。
// 名称：nf_sockopt_find.constprop.0
// 地址：0xc064a9ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * nf_sockopt_find_constprop_0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;

  mutex_lock(&DAT_c082fb08);
  puVar2 = DAT_c082fb14;
  if ((undefined4 **)DAT_c082fb14 != &DAT_c082fb14) {
    do {
      while (*(byte *)(puVar2 + 2) == param_1) {
        iVar1 = try_module_get(puVar2[9]);
        if (iVar1 == 0) goto LAB_c064aa42;
        if (param_3 == 0) {
          if ((int)puVar2[3] <= param_2) {
            iVar1 = puVar2[4];
            goto joined_r0xc064aa62;
          }
        }
        else if ((int)puVar2[6] <= param_2) {
          iVar1 = puVar2[7];
joined_r0xc064aa62:
          if (param_2 < iVar1) goto LAB_c064aa46;
        }
        module_put(puVar2[9]);
        puVar2 = (undefined4 *)*puVar2;
        if ((undefined4 **)puVar2 == &DAT_c082fb14) goto LAB_c064aa42;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c082fb14);
  }
LAB_c064aa42:
  puVar2 = (undefined4 *)0xffffffa4;
LAB_c064aa46:
  mutex_unlock(&DAT_c082fb08);
  return puVar2;
}
