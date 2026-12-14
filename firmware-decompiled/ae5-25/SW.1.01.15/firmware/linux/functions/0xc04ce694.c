// 功能：sysfs 文本属性 seq_file show：从 of->kn 取 kobject 与 sysfs_attr，在 seq_file 的 4KB 缓冲区中调用 attr->show(kobj,attr,buf)；校验 show 返回长度不超过 4096，超长时 __print_symbol 打印 fill_read_buffer 错误并钳为 4095；处理 seq 的游标位置与已填充长度，更新 count 后返回 0，非法位置触发 software_udf。
// 名称：sysfs_kf_seq_show
// 地址：0xc04ce694
// 组件：Linux
// 反编译器：Ghidra 12.2

int sysfs_kf_seq_show(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;

  piVar9 = (int *)param_1[0x12];
  iVar3 = *(int *)(*piVar9 + 8);
  iVar8 = *(int *)(iVar3 + 0x40);
  iVar6 = *(int *)(iVar8 + 0x14);
  puVar7 = (undefined4 *)0x0;
  if (iVar6 != 0) {
    puVar7 = *(undefined4 **)(iVar6 + 4);
  }
  uVar5 = param_1[3];
  uVar2 = param_1[1];
  if (uVar2 < uVar5) goto LAB_c04ce70a;
  if (uVar5 < uVar2) {
    iVar6 = *param_1 + uVar5;
  }
  else {
    iVar6 = 0;
  }
  if (uVar2 - uVar5 < 0x1000) {
    param_1[3] = uVar2;
    return 0;
  }
  __memzero(iVar6,0x1000,param_3,iVar3,param_4);
  if ((code *)*puVar7 == (code *)0x0) {
    uVar4 = 0;
    if ((int)(uVar2 - uVar5) < 0x1000) {
      param_1[3] = param_1[1];
      return 0;
    }
LAB_c04ce70c:
    __print_symbol("fill_read_buffer: %s returned bad count\n",uVar4);
    iVar3 = 0xfff;
  }
  else {
    iVar3 = (*(code *)*puVar7)(iVar8,*(undefined4 *)(*piVar9 + 0x40),iVar6);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (0xfff < iVar3) {
      uVar4 = *puVar7;
      goto LAB_c04ce70c;
    }
  }
  if ((uint)(iVar3 + param_1[3]) <= (uint)param_1[1]) {
    param_1[3] = iVar3 + param_1[3];
    return 0;
  }
LAB_c04ce70a:
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04ce70a);
  (*pcVar1)();
}
