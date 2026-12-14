// 功能：判断 SDP 记录中是否包含指定 128 位 UUID：遍历属性值中的 UUID 元素并与目标 UUID 比较。
// 名称：sdp_record_contains_UUID128
// 地址：0x61ce4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* sdp_record_contains_UUID128(unsigned char*, unsigned char*) */

uint sdp_record_contains_UUID128(uchar *param_1,uchar *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uchar *puVar6;
  undefined1 auStack_38 [20];

  iVar2 = de_get_element_type();
  if (iVar2 == 6) {
    iVar2 = de_get_header_size(param_1);
    iVar3 = de_get_len(param_1);
    if (iVar2 < iVar3) {
      uVar5 = 0;
      do {
        puVar6 = param_1 + iVar2;
        iVar4 = de_get_element_type(puVar6);
        de_get_size_type(puVar6);
        if (iVar4 == 3) {
          cVar1 = de_get_normalized_uuid(auStack_38,puVar6);
          uVar5 = 0;
          if (cVar1 != '\0') {
            iVar4 = memcmp(param_2,auStack_38,0x10);
            if (iVar4 == 0) {
              return 1;
            }
            uVar5 = 0;
          }
        }
        else {
          if (iVar4 == 6) {
            uVar5 = sdp_record_contains_UUID128(puVar6,param_2);
          }
          if ((uVar5 & 0xff) != 0) {
            return uVar5;
          }
        }
        iVar4 = de_get_len(puVar6);
        iVar2 = iVar2 + iVar4;
        if (iVar3 <= iVar2) {
          return uVar5;
        }
      } while( true );
    }
  }
  return 0;
}
