// 功能：功能未能确认；可见对 pfn_valid、software_udf 的调用。
// 名称：vm_insert_pfn_prot
// 地址：0xc047bc58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vm_insert_pfn_prot(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_1[10];
  if (((((uVar4 & 0x10000400) == 0) || ((uVar4 & 0x10000400) == 0x10000400)) ||
      (((int)(uVar4 << 0x15) < 0 && ((uVar4 & 0x28) == 0x20)))) ||
     (((int)(uVar4 << 3) < 0 && (iVar3 = pfn_valid(param_3), iVar3 != 0)))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc047bcac);
    (*pcVar1)();
  }
  if ((param_2 < *param_1) || (param_1[1] <= param_2)) {
    uVar2 = 0xfffffff2;
  }
  else {
    uVar2 = insert_pfn(param_1,param_2,param_3,0x20000000,param_4);
  }
  return uVar2;
}
