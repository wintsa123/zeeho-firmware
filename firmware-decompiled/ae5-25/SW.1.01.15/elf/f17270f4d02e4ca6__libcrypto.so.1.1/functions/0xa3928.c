// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SCT_get_signature_nid、SCT_set1_signature、ERR_put_error，使用字符串 "crypto/ct/ct_oct.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a3928
// 地址：0xa3928
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000a3928(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;

  if (*param_1 == 0) {
    if (param_3 < 5) {
      iVar1 = 0x2a;
    }
    else {
      puVar4 = (undefined1 *)*param_2;
      *(undefined1 *)(param_1 + 10) = *puVar4;
      *(undefined1 *)((int)param_1 + 0x29) = puVar4[1];
      iVar1 = SCT_get_signature_nid();
      if (iVar1 == 0) {
        iVar1 = 0x33;
      }
      else {
        puVar5 = puVar4 + 4;
        iVar1 = *param_2;
        uVar3 = (*(ushort *)(puVar4 + 2) & 0xff) << 8 | (uint)(*(ushort *)(puVar4 + 2) >> 8);
        if (uVar3 <= param_3 - ((int)puVar5 - iVar1)) {
          iVar2 = SCT_set1_signature(param_1,puVar5,uVar3);
          if (iVar2 == 1) {
            *param_2 = (int)(puVar5 + uVar3);
            return ((int)puVar5 - iVar1) + uVar3;
          }
          return -1;
        }
        iVar1 = 0x3a;
      }
    }
    ERR_put_error(0x32,0x70,0x6b,"crypto/ct/ct_oct.c",iVar1);
  }
  else {
    ERR_put_error(0x32,0x70,0x67,"crypto/ct/ct_oct.c",0x1f);
  }
  return -1;
}
