// 功能：实现 PropertyOpen：中止执行流程或报告断言失败；调用 __assert_fail、strlen、PropertyLogError、access、PropertyLogWarn，使用字符串 "filename"，并访问全局量 LAB_00011070，根据条件分支处理。
// 名称：PropertyOpen
// 地址：0x11018
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

undefined4 * PropertyOpen(char *param_1,uint param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 *__ptr;
  pthread_mutex_t *__mutex;
  char *pcVar5;
  char *pcVar6;
  size_t sVar7;
  int iVar8;
  FILE *__stream;
  undefined4 auStack_30 [2];
  char acStack_28 [4];

  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("filename","src/libmxml/Property.c",0x131,"PropertyOpen");
  }
  sVar1 = strlen(param_1);
  iVar4 = -(sVar1 + 8 & 0xfffffff8);
  sVar2 = strlen(param_1);
  pcVar5 = acStack_28 + iVar4;
  sVar1 = 0;
  iVar8 = 0;
  for (sVar7 = 0; sVar2 != sVar7; sVar7 = sVar7 + 1) {
    if (param_1[sVar7] == '/') {
      iVar8 = iVar8 + 1;
      sVar1 = sVar7;
    }
  }
  if (iVar8 == 0) {
    PropertyLogError("Property","file path leave is 0");
    pcVar5 = "file path invaild";
LAB_00011070:
    PropertyLogError("Property",pcVar5);
    return (undefined4 *)0x0;
  }
  sVar2 = 0;
  if (iVar8 == 1) {
    *pcVar5 = '\0';
  }
  else {
    for (; sVar2 != sVar1; sVar2 = sVar2 + 1) {
      pcVar5[sVar2] = param_1[sVar2];
    }
    pcVar5[sVar2] = '\0';
  }
  iVar8 = access(param_1,0);
  if (iVar8 == -1) {
    PropertyLogWarn("Property","file:%s  not exist",param_1);
    if ((param_2 & 0x100) == 0) {
      PropertyLogWarn("Property","have no create option,return null");
      return (undefined4 *)0x0;
    }
    PropertyLog("Property","have create file option");
    PropertyLog("Property","dir path:%s",pcVar5);
    if ((param_2 & 1) != 0) {
      PropertyLog("Property","check process read permission");
      iVar8 = access(pcVar5,4);
      if (iVar8 == -1) {
        pcVar6 = "process have no read permission, dir path:%s";
        goto LAB_000110f6;
      }
      PropertyLog("Property","process have read permission");
    }
    if ((param_2 & 0x10) != 0) {
      PropertyLog("Property","check process write permission");
      iVar8 = access(pcVar5,2);
      if (iVar8 == -1) {
        pcVar6 = "process have no write permission, dir path:%s";
        goto LAB_000110f6;
      }
      PropertyLog("Property","process have write permission");
    }
    PropertyLog("Property","create file:%s",param_1);
    iVar8 = mxmlNewXML(&DAT_00011a8c);
    if (iVar8 == 0) {
      pcVar5 = "create doc fail";
      goto LAB_00011070;
    }
    __stream = (FILE *)0x0;
    mxmlNewElement(iVar8,"property");
  }
  else {
    if (((param_2 & 1) != 0) && (iVar8 = access(param_1,4), iVar8 == -1)) {
      pcVar6 = "process have no read permission, file path:%s";
LAB_000110f6:
      PropertyLogError("Property",pcVar6,pcVar5);
      return (undefined4 *)0x0;
    }
    if (((param_2 & 0x10) != 0) && (iVar8 = access(param_1,2), iVar8 == -1)) {
      pcVar6 = "process have no write permission, file path:%s";
      goto LAB_000110f6;
    }
    __stream = fopen64(param_1,"r");
    if (__stream == (FILE *)0x0) {
      pcVar5 = "invaild xml file : parse fail :%s";
      goto LAB_000111fc;
    }
  }
  iVar8 = mxmlLoadFile(0,__stream);
  if (iVar8 == 0) {
    pcVar5 = "invaild xml file : the file can not read";
  }
  else {
    if ((__stream == (FILE *)0x0) || (iVar3 = fclose(__stream), iVar3 != -1)) {
      *(undefined4 *)((int)auStack_30 + iVar4) = 0;
      *(undefined4 *)((int)auStack_30 + iVar4 + 4) = 0xffffffff;
      iVar4 = mxmlFindElement(iVar8,iVar8,"property",0);
      if (iVar4 != 0) {
        __ptr = malloc(0x14);
        if (__ptr == (undefined4 *)0x0) {
          pcVar5 = "property property malloc fail";
        }
        else {
          __mutex = malloc(0x18);
          if (__mutex != (pthread_mutex_t *)0x0) {
            pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
            *__ptr = &__mutex->__data;
            __ptr[1] = iVar8;
            pcVar5 = strdup(pcVar5);
            __ptr[3] = pcVar5;
            pcVar5 = strdup(param_1);
            __ptr[4] = param_2;
            __ptr[2] = pcVar5;
            return __ptr;
          }
          free(__ptr);
          pcVar5 = "mutex malloc fail";
        }
        PropertyLogError("Property",pcVar5);
        PropertyLogError("Property","create property fail");
        mxmlDelete(iVar8);
        return (undefined4 *)0x0;
      }
      pcVar5 = "invaild xml file ,root node must be property : %s";
LAB_000111fc:
      PropertyLogError("Property",pcVar5,param_1);
      return (undefined4 *)0x0;
    }
    pcVar5 = "file close fail";
  }
  PropertyLogError("Property",pcVar5);
  return (undefined4 *)0x0;
}
