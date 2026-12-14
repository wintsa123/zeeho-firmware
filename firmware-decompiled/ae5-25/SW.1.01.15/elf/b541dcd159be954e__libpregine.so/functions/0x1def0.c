// 功能：实现 SOBJ_ForcedCloseSource：清理、释放相关资源或注销对象；调用 SOBJ_Check_SourceHandle_Exist、SOBJ_CloseSource，操作全局量 LAB_0001df2c，根据条件分支处理，返回处理结果。
// 名称：SOBJ_ForcedCloseSource
// 地址：0x1def0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

int SOBJ_ForcedCloseSource(void)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_14;

  local_18 = 0;
  local_14 = 0;
  if (gpPrimarySobj == 0) {
    if (gpSecondarySobj == 0) {
      return -6;
    }
    iVar2 = SOBJ_Check_SourceHandle_Exist(gpSecondarySobj,&local_14);
    iVar1 = 0;
joined_r0x0001df7c:
    if ((iVar2 == 0) && (iVar2 = 0, local_14 != 0)) {
      iVar2 = SOBJ_CloseSource(gpSecondarySobj);
    }
  }
  else {
    iVar1 = SOBJ_Check_SourceHandle_Exist(gpPrimarySobj,&local_18);
    if (iVar1 == 0) {
      if (local_18 == 0) {
        iVar2 = 0;
        if (gpSecondarySobj == 0) goto LAB_0001df2c;
        iVar2 = SOBJ_Check_SourceHandle_Exist(gpSecondarySobj,&local_14);
        goto joined_r0x0001df7c;
      }
      iVar1 = SOBJ_CloseSource(gpPrimarySobj);
    }
    iVar2 = 0;
    if (gpSecondarySobj != 0) {
      iVar2 = SOBJ_Check_SourceHandle_Exist(gpSecondarySobj,&local_14);
      goto joined_r0x0001df7c;
    }
  }
  if (local_18 != 0) {
    return iVar1;
  }
LAB_0001df2c:
  iVar1 = 0;
  if (local_14 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}
